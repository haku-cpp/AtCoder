#include <bits/stdc++.h>
using namespace std;
 
int num[4];   // num[0]=A, num[1]=B, num[2]=C, num[3]=D
char ops[3];  // 決まった記号(+か-)を入れておく場所
 
// idx: 何文字目の記号を決めようとしているか(0,1,2)
// total: ここまでの計算結果
bool solve(int idx, int total) {
    if (idx == 3) {              // 3文字全部決め終わった(ベースケース)
        return total == 7;
    }
 
    ops[idx] = '+';               // まず+を試す
    if (solve(idx + 1, total + num[idx + 1])) {
        return true;
    }
 
    ops[idx] = '-';               // ダメなら-を試す
    if (solve(idx + 1, total - num[idx + 1])) {
        return true;
    }
 
    return false;                 // 両方ダメ
}
 
int main() {
    string s;
    cin >> s;                  // 例: "5123" のように1個の文字列として入力される
    num[0] = s[0] - '0';       // 各文字を数字に変換
    num[1] = s[1] - '0';
    num[2] = s[2] - '0';
    num[3] = s[3] - '0';
 
    solve(0, num[0]);   // 最初の数字num[0]からスタート
 
    // 見つかった記号を使って式を出力する
    cout << num[0];
    for (int i = 0; i < 3; i++) {
        cout << ops[i] << num[i + 1];
    }
    cout << "=7" << endl;
 
    return 0;
}