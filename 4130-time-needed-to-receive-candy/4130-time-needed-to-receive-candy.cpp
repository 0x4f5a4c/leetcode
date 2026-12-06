class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int children_in_queue = numChildren + 1;
        int adult_in_queue = numAdults;

        int time = 0;

        while (true) {
            int candies_for_child = 8;
            int candies_for_adult = 4;
            
            int served_child = min(children_in_queue, candies_for_child);
            int left_over_child = candies_for_child - served_child;

            candies_for_child += left_over_child;
            int served_adult = min(adult_in_queue, candies_for_adult);
            int left_over_adult = candies_for_adult - served_adult;

            served_child += min(children_in_queue - served_child, left_over_adult);
            children_in_queue -= served_child;
            adult_in_queue -= served_adult;

            if (children_in_queue == 0) {
                return time;
            }

            time += 5;
        }
    }
};