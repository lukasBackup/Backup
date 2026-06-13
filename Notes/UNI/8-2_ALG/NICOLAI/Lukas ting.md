
```dataviewjs
dv.table(
    ["Time Complexity", "Pattern", "Function"],
    [
        [
            "$O(n)$",
            "<code>for(int i = 0; i < n; i++)</code>"
        ],
        [
            "$O(n^2)$",
            "<code>for(int i = 0; i < n; i++)<br>   for(int j = 0; j < n; j++)</code>"
        ],
        [
            "$O(n^2)$<br><small style='font-weight:normal;'>$(n(n-1)/2 = O(n^2))$</small>",
            "<code>for(int i = 0; i < n; i++)<br>   for(int j = 0; j < i; j++)</code>"
        ],
        [
            "$O(\log_2(n))$",
            "<code>for(int i = 1; i < n; i *= 2)</code>"
        ],
        [
            "$O(\log_2(n))$",
            "<code>for(int i = n; i > 0; i /= 2)</code>"
        ],
        [
            "$O(n)$",
            "<code>for(int i = 0; i < n/2; i++)</code>"
        ],
        [
            "$O(n + n) = O(n)$",
            "<code>for(int i = 0; i < n; i++) {}<br>for(int i = 0; i < n; i++) {}</code>"
        ],
        [
            "$O(\log_2(n))$",
            "<code>while(n > 0) {n /= 2; }</code>"
        ],
        [
            "$O(n)$",
            "$T(n)=T(n-1)+O(1)$"
        ],
        [
            "$O(n\log_2(n))$",
            "$T(n)=2T(n/2)+O(n)$"
        ],
        [
            "$O(\φ^n)$<br><small style='font-weight:normal;'>$(≈ O(1.618^n))$</small>",
            "$T(n)=T(n-1)+T(n-2)$"
        ]
    ]
);
```
