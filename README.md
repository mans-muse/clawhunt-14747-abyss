# 深渊回廊 Abyss Corridor v1.0 — roguelike 地牢·Unreal 题
## 运行（≤3步）
1. `python3 -m http.server 8000`（在本目录）
2. 双击打开 solution/index.html
3. WASD/方向键移动，撞击攻击，找楼梯下3层夺圣物，R重开。
Unreal 工程：unreal/RogueDungeon.uproject 用 Unreal Engine 5.3 打开，Build 后 Play；
规则与 solution 同种子(20261228)/同布局逻辑。注：本包未附编译好的 Unreal 二进制，
参考成品以同规则可玩版即时验收，Unreal 源码供引擎内构建。
## 验证
`python3 verifier/verify.py .`（真实输出 RESULT PASS 18/18，exit 0，见 verification-log.md）
## 结构/格式说明
task.md 原始需求与AC原文；starter/ 起始工程(uproject+生成器接口)；
unreal/ 参考工程完整C++源码；solution/index.html 同规则可玩参考成品；
tests/agent_playtest.md Agent试玩rubric；verifier/verify.py 可执行测试；
trajectory/trajectory.json AI开发轨迹；reviews/review.md 试玩反馈；
index.csv 索引(version,scene,path,kind)；CHANGELOG.md 设计改版记录；
LICENSE-NOTICE.md 来源授权；verification-log.md 真实自测输出。
## 可供量
本单1套完整题；同结构可续供（换玩法/种子/层数），单套结构一致。
