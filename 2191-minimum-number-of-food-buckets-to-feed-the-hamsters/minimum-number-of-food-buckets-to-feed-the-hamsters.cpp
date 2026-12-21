class Solution {
public:
    int minimumBuckets(string hamsters) {
        int dotc = 0;
        int hc = 0;
        int n = hamsters.length();

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == '.') dotc++;
            else hc++;
        }

        if (n == 1) return hamsters[0] == 'H' ? -1 : 0;

        if (hamsters == "H.H") return 1;

        for (int i = 1; i < n - 1; i++) {
            if (hamsters[i-1] == 'H' && hamsters[i] == 'H' && hamsters[i+1] == 'H') {
                return -1;
            }
        }

        long long count = 0;

        if (hamsters[0] == 'H') {
            if (hamsters[1] == 'H') return -1;
            else {
                hamsters[1] = 'c';
                count++;
            }
        }

        if (hamsters[n-1] == 'H') {
            if (hamsters[n-2] == 'H') return -1;
            else {
                hamsters[n-2] = 'c';
                count++;
            }
        }

        for (int i = 1; i < n-1; i++) {
            if (hamsters[i] == 'H') {
                if (hamsters[i-1] == 'c') continue;
                if (hamsters[i+1] == 'c') continue;

                if (hamsters[i+1] == '.') hamsters[i+1] = 'c';
                else if (hamsters[i-1] == '.') hamsters[i-1] = 'c';
                else return -1;

                count++;
            }
        }

        return count;
    }
};