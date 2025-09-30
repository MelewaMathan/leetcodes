#include <unordered_map>
#include <set>
#include <string>
#include <vector>

using namespace std;

class FoodRatings {
public:
    unordered_map<string, set<pair<int, string>>> cuisinesRating;
    unordered_map<string, int> foodRating;
    unordered_map<string, string> foodToCuisines;

    FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings) {
        for (int i = 0; i < foods.size(); i++) {
            cuisinesRating[cuisines[i]].insert({-ratings[i], foods[i]});
            foodRating[foods[i]] = ratings[i];
            foodToCuisines[foods[i]] = cuisines[i];
        }
    }

    void changeRating(string food, int newRating) {
        string cuisine = foodToCuisines[food];
        int oldRating = foodRating[food];

        // Erase the old entry
        cuisinesRating[cuisine].erase({-oldRating, food});

        // Insert the new one
        cuisinesRating[cuisine].insert({-newRating, food});

        // Update the food's rating
        foodRating[food] = newRating;
    }

    string highestRated(string cuisine) {
        // The first element has the highest rating (because we store -rating)
        return cuisinesRating[cuisine].begin()->second;
    }
};

/**
 * Your FoodRatings object will be instantiated and called as such:
 * FoodRatings* obj = new FoodRatings(foods, cuisines, ratings);
 * obj->changeRating(food,newRating);
 * string param_2 = obj->highestRated(cuisine);
 */
