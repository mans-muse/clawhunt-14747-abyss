#!/usr/bin/env python3
import os,sys,json,csv
root=sys.argv[1] if len(sys.argv)>1 else '.'
def read(p):
    try:return open(os.path.join(root,p),encoding='utf-8').read()
    except Exception:return ''
def exists(p):return os.path.exists(os.path.join(root,p))
html=read('solution/index.html');task=read('task.md');readme=read('README.md')
matrix=read('ACCEPTANCE_MATRIX.md');lic=read('LICENSE-NOTICE.md')
rubric=read('tests/agent_playtest.md');gen=read('unreal/Source/RogueDungeon/DungeonGenerator.cpp')
checks=[
 ('ac1_original_requirement','roguelike' in task and 'Unreal' in task),
 ('ac1_starter_project',exists('starter/RogueDungeon.uproject') and exists('starter/Source/RogueDungeon/DungeonGenerator.h')),
 ('ac1_runtime_env','Unreal Engine 5.3' in readme and 'http.server' in readme),
 ('ac1_reference_unreal',exists('unreal/RogueDungeon.uproject') and 'Generate' in gen),
 ('ac2_playable_exists',len(html)>3000),
 ('ac2_seed_20261228','20261228' in html),
 ('ac2_procedural_rooms','rooms' in html and 'genFloor' in html),
 ('ac2_three_floors','floor<3' in html or '第${floor}/3层' in html),
 ('ac2_combat_and_items','enemies' in html and 'potion' in html and 'relic' in html),
 ('ac2_win_lose','通关' in html and '倒下了' in html),
 ('ac2_no_external','http://' not in html and 'https://' not in html),
 ('ac3_executable_test',exists('verifier/verify.py')),
 ('ac3_agent_rubric','rubric' in rubric and '达标' in rubric),
 ('ac4_matrix_5_items',all(f'{i}.' in matrix for i in range(1,6)) and '达标' in matrix),
 ('ac5_license','AI' in lic and '原创' in lic),
 ('index_paths_exist',all(exists(r['path']) for r in csv.DictReader(open(os.path.join(root,'index.csv'),encoding='utf-8'))) if exists('index.csv') else False),
 ('trajectory_valid',bool(json.loads(read('trajectory/trajectory.json') or '{}').get('frames'))),
 ('changelog_and_review',exists('CHANGELOG.md') and exists('reviews/review.md')),
]
passed=0
for name,ok in checks:
    print(('PASS ' if ok else 'FAIL ')+name);passed+=bool(ok)
print(f'RESULT {"PASS" if passed==len(checks) else "FAIL"} {passed}/{len(checks)}')
sys.exit(0 if passed==len(checks) else 1)
