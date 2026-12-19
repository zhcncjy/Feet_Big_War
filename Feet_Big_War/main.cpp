#include "load.h"
#include "login.h"
#include "menu.h"

int WINAPI _tWinMain(
	HINSTANCE hInstance,
	HINSTANCE hPrevInstance,
	LPSTR lpCmdLine,
	int nCmdShow
){
	load();
	if (!willappstart) {
		MessageBox(GetHWnd(),
			"文件缺失，拒绝启动",
			"启动失败",
			MB_SYSTEMMODAL | MB_ICONERROR
		);
		return 0;
	}
	login();
	menu();
}
/*
+------------数字代号对应表(物品)-----------+----备注----+
|     0    |     1    |     2    |     3    |            |
|  冰箱弹  | 淤泥炸弹 |  望远镜  |   面包   |            |
+----------+-数字代号对应表(buff)+----------+------------+
|     0    |     1    |          |          |            |
| 淤泥炸弹 |  女巫的  |          |          |            |
|  的效果  |  毒气弹  |          |          |            |
+------------数字代号对应表(脚脚探险NPC类型)+------------+
|     0    |     1    |     2    |     3    |            |
|    兵    |   玩家   |   商人   |  犹太人  |            |
+----------+-数字代号对应表(NPC事件)--------+------------+
|    0     |     1    |          |          |            |
|   乱走   |    仇恨  |          |          |            |
+----------+----------+----------+----------+------------+
*/