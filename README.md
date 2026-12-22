# MKW100

大規模なオフラインレース（最大 255 人対戦）向けに WiiCompiled（マリオカート Wii 静的リコンパイラ）をフォークしたプロジェクトです。自分のゲームファイルを使い、自分の PC 上でソースコードからビルドして遊びます。

> [!NOTE]
> このブランチ（`ntsc-j-support`）では、**ベースゲーム（MKW100 本体）および Retro Rewind（`6.14.3`）が PAL 版（`RMCP01`）に加えて日本版 NTSC-J（`RMCJ01`）ディスクにも対応**しています。入力の `main.dol` / `StaticR.rel` からリージョンを自動判定してビルドします。  
> ※ その他の追加 Mod ビルド（Item Fever、Retro Rewind + Item Fever、Formula Kart Wii、8 人画面分割、Insane Kart Wii）は、現時点では PAL 版（`RMCP01`）のみ対応しています。

## 主な機能

- **VS レース**：1〜255 人対戦。VS ルール画面に追加された **Racers** 行、または `F10` → **Local VS** から人数を設定できます。
- **チーム VS**：2〜12 チーム対戦（チーム数指定・1 チームあたりの人数指定・色ごとのカスタム人数指定に対応）。13 人以上のレースでは MKW100 独自のチームカラー、HUD の色分け、チーム結果画面を使用します。
- **ふうせんバトル（Balloon Battle）**：13 人以上に対応。赤・青チームの人数設定およびバトルチーム画面での自チーム選択が可能です。
- **グランプリ（Grand Prix）**：13 人以上で表彰式まで対応。参加人数に応じたポイント換算と GP ランク計算を行います。
- **画面分割（Split screen）**：2〜4 人のローカル対戦に対応し、残りの枠を CPU で埋めます（[8 人画面分割](#8-人画面分割8-player-splitscreen)ビルドでは 5〜8 人まで対応）。
- **周回数（Laps）**：1 レースあたり 1〜99 周（`F10` → **Local VS** → **Laps**）。HUD の周回数表示は最大 9 まで表示されます。
- **200cc**：ミラー（Mirror）枠を 200cc に置き換え（クラス選択ボタンの表示が 200cc になります）。Pulsar 準拠のブレーキドリフト、ファストフォール、大砲速度上限に対応しています。200cc グランプリの CPU 強度は「Very Hard」になります。
- **より強い CPU**：ルール画面の CPU 行で **Hard**・**Very Hard**・**Impossible** を選択可能。`F10` → **Local VS** には CPU 難易度スライダーと、Very Hard / Impossible の速度ブースト設定（デフォルトはそれぞれ +40 / +80）があります。
- **その他の拡張**：13 位〜255 位の順位アイコン、レース HUD へのスピードメーター表示（Retro Rewind と同じ Pulsar 製のもの）、即復活アイテムボックス、大人数向けのスコア配分・アイテム出現率設定、全キャラクター・マシン・カップの解放、任意の 30 FPS 描画モード（シミュレーションは 60Hz 維持）。
- **デバッグ用アイテムサイクラー**：_Ro 氏のコードの移植。レース中に Y ボタンを押しながら十字キー左右で任意のアイテムを選択できます（デフォルトはオフ）。
- **`F10` キー**で設定オーバーレイを開けます。上記の項目は **Local VS** タブにあり、プレイフォルダ内の `UserData/Config.toml` に保存されます。

**オンライン対戦（テスト中・現時点では PAL 版 `RMCP01` 向け）**：任天堂や Wiimmfi のサーバーではなく、MKW100 独自のオンライン対戦機能です。1 人が **Host-OnlineServer.cmd** でサーバーを立て、他のプレイヤーは **Play-Online.cmd** でホストのアドレスを指定してゲーム内のオンラインメニュー（せかいのだれとでも：24 人・VR、フレンドルーム：フレンドコード・最大 100 人）から参加できます。参加する全員が同じバージョンでビルドする必要があります。詳細は `docs/mkw100/netplay-tester.md`（参加側）および `docs/mkw100/netplay-server.md`（ホスト側）を参照してください。Mod ビルド（Retro Rewind や Item Fever 等）はオフライン専用です。なお、このブランチのオンライン対戦コード（`netplay.cpp` / `netplay_wfc.cpp`）は現時点では PAL 版アドレスのままとなっており、日本版 NTSC-J（`RMCJ01`）でのオンライン対戦は未対応です。

### Retro Rewind（PAL 版 / 日本版 NTSC-J 対応）

同じチェックアウトから、手元の Retro Rewind 6 パックを使って Retro Rewind 版もビルドできます（オフライン専用、Retro WFC なし）。PAL 版（`6.13.5` / `6.14.0` / `6.14.3`）および日本版 NTSC-J（`6.14.3`）に対応し、最大 **160 人対戦**が可能です。CPU のカスタムスキンは 100 人目まで適用され、それ以降は標準の見た目になります（スキンごとに大きなカートアーカイブを読み込むため、128 体分をメモリに収められないためです）。Retro Rewind の Knockout、Lap Knockout、Royale モードも 13 人以上に対応しており、Lap Knockout は最大 50 周・1 周あたりの脱落数 1〜25 人（`F10` → **Local VS**）を指定できます。

**Character Expansion**（YouthfulAngelF 氏）など Retro Rewind フォルダ内に導入するキャラクタースキンパックは、特別なインストーラーオプションなしで動作します。各パックの説明書通りに `RetroRewind6` フォルダへ導入してから、そのフォルダを指定してインストーラーを実行してください（キャラクターごとに検出されたスキン数はゲームログに出力されます）。大人数向け修正は WheelWizard 配布の RetroRewind6 `Code.pul` を基準に計測されており、別ビルドの `Code.pul` を渡した場合は自動的に無効化されます（ビルド時に警告が表示されます）。

## Windows へのインストール手順

新しい PC での詳しい手順は [INSTALL.md](INSTALL.md) を参照してください。

### 必要なもの

1. **WiiCompiled**（フルビルドキット込みで一度インストール・実行済みのもの）：`Base`、`Toolkit`、`BuildWorkspace`（クリーンな **PAL 版 `RMCP01` または日本版 NTSC-J `RMCJ01`** の `main.dol` / `StaticR.rel` を含む `Assets`、および `Dependencies`）、`GameAssets\DATA` が揃っているフォルダが必要です。実行ファイルだけのコピーではビルドできません。
2. **.NET SDK**（バージョン 8 以降。`dotnet --list-sdks` で 1 つ以上表示されること）。
3. **Git**。
4. Retro Rewind を使う場合：`Binaries\Code.pul` を含む **Retro Rewind 6** フォルダ（`RetroRewind6`）。日本版 NTSC-J では **6.14.3** に対応しています。WiiCompiled のインストーラーで Retro Rewind をセットアップ済みであれば、そのパスが自動記録されています。

### ビルドと導入

サブモジュール込みで任意のフォルダへクローンします（パスに空白が含まれていても問題ありません）：

```bash
git clone --recurse-submodules https://github.com/vinichenzo279-wq/mkw100
```

フォルダ内の **Install-MKW100.cmd** をダブルクリックすると、WiiCompiled のインストールフォルダや Retro Rewind を合わせてビルドするかを尋ねられます。PowerShell から直接実行することもできます：

```powershell
./Install-MKW100.ps1 -InstallRoot 'D:\Games\WiiCompiled'                        # ベースゲームのみ（PAL / 日本版 NTSC-J 自動判定）
./Install-MKW100.ps1 -InstallRoot 'D:\Games\WiiCompiled' -RetroRewind auto      # 記録済みの Retro Rewind フォルダもビルド（PAL / 日本版 NTSC-J 対応）
./Install-MKW100.ps1 -InstallRoot 'D:\Games\WiiCompiled' -RetroRewind 'D:\RR\RetroRewind6'
```

プレイするときは **Play-MKW100.cmd**（Retro Rewind の場合は **Play-RetroRewind.cmd**）を実行します。初回起動時はゲーム内メニューで新しいライセンスを作成してください。

初回ビルドは、ゲームの静的翻訳・MKW100 パッチを適用した Aurora（グラフィック層）のビルド・C++ 全体のコンパイルを行うためしばらく時間がかかります。ビルドログは `build-logs\` に出力されます。2 回目以降は差分ビルドになるため高速です。

### フォルダ構成

| フォルダ / ファイル | 内容 |
|---|---|
| `play\` | ベースゲームの `WiiCompiled.exe` と専用の `UserData`（設定、NAND セーブ、ログ） |
| `play-rr\` | `RetroRewind.exe` と専用の `UserData`、およびパックへのリンクを含む `RetroRewind6\`。Retro Rewind のセーブは `play-rr\riivolution\save` に保存されるため、Dolphin や WheelWizard 側のセーブには影響しません。 |
| `play-if\` | Item Fever からビルドした `ItemFever.exe`、専用 `UserData`、`ItemFever\`（リンク）、`riivolution\ItemFever.xml` |
| `play-rr-if\` | 実験的機能：Item Fever のアイテムを組み込んだ `RetroRewindItemFever.exe`、専用 `UserData`、`RetroRewind6\`（リンク）、`ItemFeverItems\`（マージ済みアイテムファイル） |
| `play-fkw\` | Formula Kart Wii からビルドした `FormulaKartWii.exe`、専用 `UserData`、`fkw\`（リンク）、`riivolution\fkw.xml` |
| `play-ss8\` | MKWii 8P Splitscreen からビルドした `SplitScreen8.exe`、専用 `UserData`、`SplitScreen8\`（ビルド時に生成されたパックへのリンク） |
| `play-ikw\` | Insane Kart Wii からビルドした `InsaneKartWii.exe`、専用 `UserData`、`IKWv3\`（リンク、`save\` のみコピー） |
| `install-options.json` | 指定した WiiCompiled フォルダや Mod 選択の記録（次回実行時に再利用されます） |

元の WiiCompiled インストールフォルダは読み取りのみに使用されます（ゲームデータとクリーンな DOL / REL は元の場所のまま参照するため、削除しないでください）。元のフォルダ内容は変更されず、元の WiiCompiled のセーブデータもコピーされません。

### My Stuff（差し替えファイル用フォルダ）

各実行ファイルと同じフォルダ内の `MyStuff\`（`play\MyStuff\`、`play-rr\MyStuff\`、`play-if\MyStuff\` など）を、実機 Wii の Riivolution の My Stuff と同様に読み込みます。カスタムコース（差し替え対象のコースファイル名を付けた `.szs`）、テクスチャや UI アーカイブ、BGM（`.brstm`）、キャラクター・マシンアーカイブなどを配置すると、ディスクや Mod のファイルより優先して読み込まれます（My Stuff が Mod より優先されます）。ファイルはファイル名一致でゲーム全体から照合されるほか、ディスクのフォルダ構造を再現して配置するとパス一致で差し替えられます（例：`MyStuff\Race\Course\castle_course.szs`）。フォルダは起動時に読み込まれ、使用されたファイルはログに `[my-stuff]` として記録されます。`F10` → **VS settings** または `[local_vs] my_stuff = false` で無効化できます。コード系 Mod（Gecko / Kamek / Pulsar コード）、新規スロットを必要とするコース、Dolphin 用 PNG テクスチャパックはこの仕組みでは動作しません。詳細は `docs/mkw100/my-stuff.md` を参照してください。

### アップデート方法

`git pull` と `git submodule update --init` を実行した後、再度 **Install-MKW100.cmd** を実行してください。前回の設定を記憶しており、変更箇所のみ再ビルドされ、設定やセーブデータは保持されます。一度 Retro Rewind を有効にすると次回以降も自動で再ビルドされます。有効・無効を切り替えるとフルリビルドが走ります。無効に戻す場合は `-NoRetroRewind` を指定してください。

---

## その他の追加 Mod ビルド（PAL 版 `RMCP01` のみ対応）

> [!IMPORTANT]
> 以下の追加 Mod ビルド（Retro Rewind 単体以外）はいずれも **PAL 版（`RMCP01`）のゲームファイル向け** です。日本版（`RMCJ01`）のゲームファイルに対してこれらの Mod オプションを指定した場合、誤動作を防ぐためビルドスクリプトがエラーで停止します。

### Item Fever

Retro Rewind の代わりに **Item Fever 1.1.2**（オフライン専用、PAL）をビルドできます。21 種の新アイテム、Item Rain、Loot Party を含め最大 255 人対戦に対応します。Item Fever を解凍し、`ItemFever\` と `riivolution\` を含むフォルダを指定してください：

```powershell
./Install-MKW100.ps1 -InstallRoot 'D:\Games\WiiCompiled' -ItemFever 'D:\Mods\item-fever-112'
```

起動は **Play-ItemFever.cmd** です。`play-if\` に専用の `UserData` が作られ、初回起動時に NAND セーブから Item Fever 用のセーブ（`ifever.dat`）が生成されます。すべての Mod は共通の Mod 実行ファイル枠を使うため、1 つのチェックアウトで保持できるのはベースゲーム＋**1 種類の Mod** です（複数同時に持ちたい場合は別フォルダにクローンしてください）。既知の制限：Item Fever 独自のレーサー別データの一部はまだ 12 人前提のままのため、大人数レースでクラッシュする可能性があります。また、テレサ（Boo）は全レーサーで機能しますが、13 人目以降のレーサーからアイテムを奪う処理は未対応です。

### Retro Rewind ＋ Item Fever アイテム（実験的機能）

`-RetroRewind` と併用して `-ItemFeverItems` を指定すると、Item Fever のアイテムテーブル・21 種の新アイテム・4 種の調整済みアイテムとそのロジックを Retro Rewind に統合できます（Item Fever 側のメニュー・設定画面・セーブは含みません）。このビルドでは Retro Rewind 側のカスタムアイテム設定・アイテムモードは無効となり、Item Fever 側の設定はデフォルト固定（Item Rain / Loot Party はオフ）、かつオフライン専用になります（改変チェックを無効化しているためオンラインには絶対に接続しないでください）。128 人レースおよび 24 人での全 Item Fever アイテム動作、メニューからのレース遷移をヘッドレス検証済みです。詳細は `docs/mkw100/rr-item-fever.md` を参照してください。

あらかじめ両方の Mod を手元に用意する必要があります（Retro Rewind は `-RetroRewind auto` で WheelWizard の導入先を自動検出、**Item Fever 1.1.2** は `Binaries`・`Assets`・`Disc` を含むフォルダを指定）。MKW100 リポジトリにはどちらの Mod のファイルも含まれていません。

```powershell
./Install-MKW100.ps1 -InstallRoot 'D:\Games\WiiCompiled' -RetroRewind auto -ItemFeverItems 'D:\Mods\ItemFever-1.1.2\ItemFever'
```

起動は **Play-RetroRewindItemFever.cmd** です。`play-rr-if\` に配置されるため、以前の `play-rr\` の通常版 Retro Rewind はそのまま残ります。通常版 Retro Rewind に戻す場合は `-NoItemFeverItems` を指定してください。

Item Fever のライセンスは個人・非商用利用のみを許可しており、改変の有無を問わず作者の書面による許可なく再配布することを禁止しています。インストーラーが生成する `play-rr-if\`・実行ファイル・`ItemFeverItems\` には両 Mod のデータが含まれるため、個人利用にとどめ、決して共有しないでください。

### Formula Kart Wii

**Formula Kart Wii**（オフライン専用、PAL、[ソース](https://github.com/CLF78/FormulaKartWii)）のビルドにも対応しています。50 周レース、独自アイテムシステム、2 桁ラップカウンターを含め最大 255 人対戦が可能です。FKW は Pulsar パックではなく Riivolution パッチのため、ビルド時に専用スクリプト（`scripts/mkw100/fkw_to_kamek.py`）で変換して翻訳します（`PATH` に **python** が必要です）。`fkw\` と `riivolution\` を含むフォルダを指定してください：

```powershell
./Install-MKW100.ps1 -InstallRoot 'D:\Games\WiiCompiled' -FormulaKart 'D:\Mods\FKW'
```

起動は **Play-FormulaKart.cmd**（`play-fkw\`）です。無効にするには `-NoFormulaKart` を指定します。レース中に参照される FKW オプションは `F10` → **Formula Kart** および `play-fkw\UserData\Config.toml` の `[formula_kart]` セクション（`green_shell`, `better_items`, `bullet_thunderclouds`, `feather_cut_indicators`, `drift_bikes`, `drift_karts`, `race_music`）で設定できます。その他のオプションは Riivolution のデフォルト値となり、オンラインコードは使用されません。FKW には再配布ライセンスがないため、各自のダウンロードからビルドし、ビルド済みバイナリは共有しないでください。

### 8 人画面分割（8 Player Splitscreen）

therenow9 氏による **MKWii 8P Splitscreen**（[ソース](https://github.com/therenow9/mkwii-8p-splitscreen)、GPLv3）のビルドに対応しています。1 画面で 5〜8 人のローカル対戦（6 分割・8 分割）を行い、残りの枠を MKW100 の CPU で埋められます（5〜8 人時はレンダラのフレームバッファ制約により最大 128 人、1〜4 人時は通常通り最大 255 人）。リリース内の「Mario Kart Wii」ビルド（Retro Rewind なしの 8 人モジュール）を使用します。`mkwii-8p-splitscreen-1.2.0.zip` を解凍したフォルダを指定してください（同ツールのセットアップ実行は不要です）。キャラクター選択画面用の追加コントロールはビルド時にディスクファイルから自動生成されます（`scripts/mkw100/ss8_stage_pack.py`、**python** が必要）：

```powershell
./Install-MKW100.ps1 -InstallRoot 'D:\Games\WiiCompiled' -SplitScreen8 'D:\Mods\mkwii-8p-splitscreen-1.2.0'
```

起動は **Play-SplitScreen8.cmd**（`play-ss8\`）です。プレイヤー 1〜4 は `F10` コントローラー設定の GameCube 行、プレイヤー 5〜8 はこのビルド限定の「Wii Remote 1-4」行（任意のゲームパッドをクラシックコントローラ付き Wii リモコンとして割り当て可能、または実機の Wii リモコンを使用可能）で設定します。メインメニューに 5〜8 人用のボタンが追加されます。無効にするには `-NoSplitScreen8` を指定します。

### Insane Kart Wii

**Insane Kart Wii 3.4.1**（オフライン専用、PAL）のビルドに対応しています。本体とアップデート zip を上書き展開し、`IKWv3\` を含むフォルダを指定してください：

```powershell
./Install-MKW100.ps1 -InstallRoot 'D:\Games\WiiCompiled' -InsaneKart 'D:\Mods\Insane Kart Wii'
```

起動は **Play-InsaneKart.cmd**（`play-ikw\`）です。無効にするには `-NoInsaneKart` を指定します。初回起動時は Wii 実機と同様にライセンス作成を求められます（セーブ先は `UserData\NAND\...\rksys.ikw`）。MKW100 は 3.4.1 のコードで計測されているため、他バージョンでは再計測が必要となり起動しません（詳細：`docs/mkw100/insane-kart.md`）。Insane Kart Wii は All Rights Reserved のため、各自のダウンロードからビルドし、ビルド済みコピーは共有しないでください。

---

## ロードマップ（Upstream）

- **さらなる大人数化（1024 → 2048 → 4096 → 10,000 人）**：255 人超の作業は別ブランチ `racers-1024` で進められており、255 人版には影響しません。1 バイトで保持されている人数・順位・レーサー ID の拡張やテーブル・メモリ領域の拡大を行っており、512 人でのメニューからのグランプリや 1024 人レースが動作していますが、1 レース目以降の安定性はまだ課題があります。安定後、オプトインの実験的設定として main に統合される予定です。
- **本格的なオンライン対戦**：1 台の PC やローカルネットワーク上でのテストは動作しており、今後はインターネット越しの対戦、フレンドルームの各種モード、テストから見つかった不具合修正を進めていきます。
- **大人数時のフレームレート改善**：現在はゲームスレッドがボトルネック（1 人 1 フレームあたり約 50〜70 µs）です。全カメラから遠いカート同士の衝突判定スキップや、遠方 CPU が完全な物理演算を行わずコースルートを辿るオプション「ゴースト」モードをテスト中です。

---

## 開発者向け情報

ソースコードを変更した後は、再度インストーラーを実行してください。新しいネイティブ関数ラッパーを登録した場合は翻訳とディスパッチ表の再生成が必要ですが、ビルドスクリプトが自動で処理します。`Assets`、`generated`、ビルド成果物、`play*`、`Dependencies`、ゲームファイル、セーブデータはコミットしないでください。

MKW100 の主要コードは以下にあります：
- `runtime/src/hle`（機能ごとに 1 ファイル、各先頭に解説コメントあり。ベースゲームのアドレスは `MKW_GADDR` / `GuestRegion::Translate` により PAL / NTSC-J 間でリージョン対応済み）
- `runtime/include/guest_abi`（`rr_versions.inc` は Retro Rewind `6.13.5` / `6.14.0` / `6.14.3` の各ビルドとリージョン別 Kamek コード SHA-1 を管理）
- `projects/mkwii/mkw100` および `projects/mkwii-ntsc-j/recomp.yml`
- `translator`（`player-slot-sites.txt` / `array-sites.txt` は `GuestAddressTable` を通じてプロジェクトのリージョンへ自動変換されます）

Aurora への変更は `patches/aurora` にパッチとして保持されており、ビルド時にプライベートコピー（`aurora-mkw100\`）へ自動適用されます。設計メモ・アクセステーブル・CPU レースオラクルは `docs/mkw100` にあります。macOS ビルドには `scripts/mkw100/build.sh` および `build_rr.sh` を使用します（`docs/building-macos.md` 参照）。

変更を送信する前は、12 人対戦と大人数対戦の両方でメニュー遷移・1 レース完走・次レースへの移行をテストし、検証した人数・モード・コントローラーを明記してください。意図した変更でない限り、12 人対戦時の挙動は変えないでください。

## クレジット・ライセンス

WiiCompiled のフォークプロジェクトです（アップストリームのドキュメントは `README-UPSTREAM.md`）。アップストリームと同様にライセンスは **GPLv3** です（`LICENSE`、アップストリームの帰属表示、依存ライブラリのライセンス表記 `THIRD-PARTY-NOTICES.md` を保持してください）。

- 即復活アイテムボックス：Anarion 氏の inactive-store 方式（[Unnamed 氏による解説](https://mariokartwii.com/showthread.php?tid=2206)）
- 200cc および HUD スピードメーター：Pulsar（MelgMKW 氏、MIT。レイアウトと数字画像は `runtime/assets/mkw100/README.md` 参照）
- アイテムサイクラー：_Ro 氏（[スレッドリンク](https://mariokartwii.com/showthread.php?tid=2674)）
- 順位アイコン：`runtime/assets/rank_icons/README.md` 参照

ゲーム本体のファイルやビルド済みの実行ファイルをこのソースコードと一緒に公開・配布しないでください。
