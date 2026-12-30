#include<bits/stdc++.h>
using namespace std;
int main(){
    set<int> S;
    int x = 0;
    S.insert(x);      // 追加
    S.erase(x);       // 削除
    S.count(x);       // 存在判定
    S.find(x);        // 検索
    S.lower_bound(x); // x以上最小 インテレータみたいなやつだから注意だね
    S.upper_bound(x); // xより大きい最小
    S.size();         // 要素数
    S.begin();        // 最小要素
    prev(S.end());    // 最大要素

    std::set<int> my_set = {10, 20, 30, 40, 50};

    // 例: 「30」以上の要素からループを開始する
    int start_value = 30;
    auto start_it = my_set.lower_bound(start_value);

    // 取得したイテレータから末尾（end()）までループ
    for (auto it = start_it; it != my_set.end(); ++it) {
        std::cout << *it << " ";
    }
}