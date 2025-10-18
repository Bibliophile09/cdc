class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int>m1;
        unordered_map<char,int>m2;
        for(const auto &it: s){
            m1[it]++;
        } 
        for(const auto &it: t){
            m2[it]++;
        }
         return m1==m2;
    }
};
/* s = string hai (e.g., "anagram"), jo hum loop ke through traverse karna chahte hain.

 it = har iteration mein ek ek character aayega s ka.

 auto = compiler khud decide karega ki it ka type kya hai (yahan char).

 const = hum sirf read kar rahe hain characters ko, unhe modify nahi karenge.

 & = reference se le rahe hain taaki copying na ho, performance better ho.
 
for (auto c : s) m1[c]++;
for (auto c : t) m2[c]++;*/