#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<long long> playlist(n);
    map<long long, int> song_counts;
    
    // Read songs and count frequencies in one go
    for(int i = 0; i < n; i++) {
        cin >> playlist[i];
        song_counts[playlist[i]]++;
    }
    
    // Find the maximum frequency
    int max_freq = 0;
    for(auto const& [song, count] : song_counts) {
        if (count > max_freq) {
            max_freq = count;
        }
    }
    
    // Count how many songs have that maximum frequency
    int favorite_singers = 0;
    for(auto const& [song, count] : song_counts) {
        if (count == max_freq) {
            favorite_singers++;
        }
    }
    
    cout << favorite_singers << endl;

    return 0;
}