# 概要
Docker仮想環境を使用するVSCodeのdevcontainer機能を利用したAtcoder環境です
基本操作はすべてGUIで完結するようになっています。

説明はそこそこ端折っているのでAIに聞きながら進めてください。

# 環境整備
1. インターネットを参照しながら頑張ってDockerを入れる
2. https://github.com/tmytk/icpc-public.git をforkしてから以下を実行
```sh
git clone --recurse-submodules https://github.com/{あなたのGithubユーザ名}/icpc-public.git
```
3. VsCodeのDevContainer機能を使って環境を起動

## 実行
vscodeのbashを開きながら画面右上の三角マーク(虫マーク付きでデバッグ)を押して
- C++のACLを使ったコードの実行(ACL Run&Debugを選択)
- PythonのACLを使ったコードの実行
ができます


### ライブラリ展開(ICPC等)
Ctrl+Shft+Bで
- C++のACL自動展開
- PythonのACL自動展開
ができるようになっています


注意:devcontainerの最初の立ち上げはロードの順序によってコマンドが出てこない可能性があります。その場合はvscodeを開き直してください。