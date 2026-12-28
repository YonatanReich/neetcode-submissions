class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
    vector<int> st;  // survivors so far

    for (int a : asteroids) {
        bool alive = true;

        while (alive && !st.empty() && st.back() > 0 && a < 0) {
            if (st.back() < -a) {
                st.pop_back();
            } else if (st.back() == -a) {
                st.pop_back();
                alive = false;
            } else {
                alive = false;
            }
        }

        if (alive) st.push_back(a);
    }
    return st;
}
};