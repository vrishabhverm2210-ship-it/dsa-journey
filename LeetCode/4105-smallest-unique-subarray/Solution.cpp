
class Solution {
public:
    int smallestUniqueSubarray(vector<int>& nums) {
        int n = nums.size();

        // Coordinate compression
        vector<int> a = nums;
        sort(a.begin(), a.end());
        a.erase(unique(a.begin(), a.end()), a.end());

        vector<int> s(n + 1);

        for (int i = 0; i < n; i++) {
            s[i] = lower_bound(a.begin(), a.end(), nums[i])
                   - a.begin() + 1;
        }

        s[n] = 0; // Sentinel

        int N = n + 1;

        // Build suffix array
        vector<int> p(N), c(N);
        vector<int> cnt(max(N, (int)a.size() + 1), 0);

        for (int x : s) cnt[x]++;

        for (int i = 1; i < (int)cnt.size(); i++)
            cnt[i] += cnt[i - 1];

        for (int i = N - 1; i >= 0; i--)
            p[--cnt[s[i]]] = i;

        c[p[0]] = 0;
        int classes = 1;

        for (int i = 1; i < N; i++) {
            if (s[p[i]] != s[p[i - 1]])
                classes++;

            c[p[i]] = classes - 1;
        }

        vector<int> pn(N), cn(N);

        for (int h = 0; (1LL << h) < N; h++) {
            int len = 1 << h;

            for (int i = 0; i < N; i++) {
                pn[i] = p[i] - len;
                if (pn[i] < 0) pn[i] += N;
            }

            fill(cnt.begin(), cnt.begin() + classes, 0);

            for (int x : pn)
                cnt[c[x]]++;

            for (int i = 1; i < classes; i++)
                cnt[i] += cnt[i - 1];

            for (int i = N - 1; i >= 0; i--)
                p[--cnt[c[pn[i]]]] = pn[i];

            cn[p[0]] = 0;
            int newClasses = 1;

            for (int i = 1; i < N; i++) {
                pair<int, int> cur = {
                    c[p[i]], c[(p[i] + len) % N]
                };

                pair<int, int> prev = {
                    c[p[i - 1]], c[(p[i - 1] + len) % N]
                };

                if (cur != prev)
                    newClasses++;

                cn[p[i]] = newClasses - 1;
            }

            c.swap(cn);
            classes = newClasses;
        }

        // Remove sentinel
        vector<int> sa;

        for (int x : p) {
            if (x != n)
                sa.push_back(x);
        }

        // Build inverse rank
        vector<int> rank(n);

        for (int i = 0; i < n; i++)
            rank[sa[i]] = i;

        // Kasai LCP
        vector<int> lcp(n, 0);
        int k = 0;

        for (int i = 0; i < n; i++) {
            int r = rank[i];

            if (r == 0) {
                k = 0;
                continue;
            }

            int j = sa[r - 1];

            while (i + k < n && j + k < n &&
                   nums[i + k] == nums[j + k]) {
                k++;
            }

            lcp[r] = k;

            if (k > 0)
                k--;
        }

        // Find minimum unique subarray
        int ans = n;

        for (int r = 0; r < n; r++) {
            int left = lcp[r];
            int right = (r + 1 < n) ? lcp[r + 1] : 0;

            int maxLCP = max(left, right);

            if (maxLCP < n - sa[r]) {
                ans = min(ans, maxLCP + 1);
            }
        }

        return ans;
    }
};
