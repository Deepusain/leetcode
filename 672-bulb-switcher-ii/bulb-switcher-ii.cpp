class Solution {
public:
    int flipLights(int n, int presses) {
        // Case 1: Koi button nahi dabaya toh sirf 1 hi state (all ON) rahegi
        if (presses == 0) return 1;
        
        // Case 2: Sirf 1 bulb hai (ya toh ON ya OFF)
        if (n == 1) return 2;
        
        // Case 3: 2 bulbs hain
        if (n == 2) {
            // 1 press mein 3 states, 2 ya zyada presses mein saari 4 states
            return (presses == 1) ? 3 : 4;
        }
        
        // Case 4: 3 ya usse zyada bulbs hain (n >= 3)
        if (presses == 1) return 4;
        if (presses == 2) return 7;
        
        // presses >= 3 ke liye hamesha maximum 8 states banengi
        return 8;
    }
};
