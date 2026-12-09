class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {

        vector<int> st;

        if (asteroids.empty())
            return st;

        for (int a : asteroids) {

            bool alive = true;

            while (!st.empty() && st.back() > 0 && a < 0) {

                if (st.back() < -a) {
                    st.pop_back();
                }
                else if (st.back() == -a) {
                    st.pop_back();
                    alive = false;
                    break;
                }
                else {
                    alive = false;
                    break;
                }
            }

            if (alive)
                st.push_back(a);
        }

        return st;
    }
};
