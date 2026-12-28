# 验收矩阵（AC原文逐条）
1. 「一道完整的「roguelike 地牢·Unreal」题：原始需求、起始工程/素材、运行环境、参考成品齐全。」
   → task.md原始需求；starter/起始工程；README运行环境(UE5.3+http)；unreal/+solution/参考成品。达标：四件齐全，verifier逐项查存在。
2. 「参考工程能在所述环境运行，游戏可玩、任务可验收。」
   → solution/index.html http运行，程序生成3层/回合战斗/拾取/楼梯/圣物胜负；unreal源码UE5.3构建。达标：HTTP200、JS语法OK、verifier玩法项PASS。
3. 「至少一种验收材料（可执行测试或 Agent 试玩含 rubric），两种更佳。」
   → 两种都给：verifier/verify.py可执行测试 + tests/agent_playtest.md试玩rubric。达标：verifier exit0且rubric含目标/操作/评分。
4. 「每项验收对应原始需求，有明确达标条件。」
   → 本矩阵逐条对应，每条写达标条件；verifier检查项命名对应AC。达标：5/5有条件。
5. 「附工程与素材来源及授权说明。」
   → LICENSE-NOTICE.md：全部原创合成，无第三方素材，授权AI训练评测改写。达标：文件存在且声明完整。
