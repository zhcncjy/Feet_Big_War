#pragma once
#include <conio.h>
#include <cstdio>
#include <ctime>
#include <EasyFile.h>
#include <easyx.h>
#include <iostream>
#include <string>
#include <vector>
#include <wchar.h>
#include <Windows.h>

//#define DEBUG								//正在调试
#define INF 32767							//无限
#define IDFAILED 0							//MessageBox失败
#define CNTIMEAREA (+8)						//中国处于东8区
#define MINSECONDS 60						//一分钟的秒数
#define HOURSECONDS 3600					//一小时的秒数
#define DAYSECONDS 86400					//一天的秒数
#define countofitems 4						//物品数量
#define countofnpctype 5					//NPC类型数量
#define countofbadnpctype 1					//敌对NPC数量(玩家数字代号)
#define countofunusualnpctype 0				//非常规NPC类型数量
#define countoffavitems 0					//脚脚探索物品数量
#define addinpointcount 14					//插入点数量

typedef int MB_CHOOSE;//MessageBox返回值

using std::string, std::vector;

enum _logcls { info, error };//日志类型

//日志信息结构体
struct _log {
	_logcls logclass;
	long long time = 0;//在一天中的秒数
	string data;
};
//用户数据结构体
struct _userdata {
	char username[25];//名字
	char password[25];//密码
	char userid[25];//号
	int coins = 0;//脚脚币
	int money = 0;//脚脚钱
};
_userdata userdatas[100];//用户数据数组
unsigned short userdatacount = 0;//用户数据数组下标
//玩家数据结构体
struct _playerdata {
	int blood = 20;//血量
	int invertory = -1;//物品栏
	int coin = 0;
	int buff[4] = { -1, -1, -1, -1 };//buff/debuff
	int bufftime[4] = { 0, 0, 0, 0 };//buff/debuff剩余生效回合
	bool kicker = false;//是否是踢人者
};
//插件渲染任务
struct painttask {
	int task = 0;//插入类型，0为图片，1为长方形，2为圆形，3为文字
	int x = 0;//插入的x坐标
	int y = 0;//插入的y坐标
	int cx = 0;//另一个x(仅长方形有效)
	int cy = 0;//另一个y(仅长方形有效)
	int r = 0;//半径(仅圆有效)
	int weight = 0;//宽(仅图片有效)
	int height = 0;//高(仅图片有效)
	int fort = 0;//字号(仅文字有效)
	char words[200];//文本(仅文字有效)
	char path[100];//路径(仅图片有效)
	int color = 0;//颜色(图片无效)
};
//背包空间
struct _bagarea {
	short bagthingtype = -1;//物品类型
};
//NPC事件
struct _NPCevent {
	short eventtype = -1;//事件类型
	unsigned int eventtime = 0;//事件执行时间(帧)
	short movx = 0;//事件0时将移动的x
	short movy = 0;//事件0时将移动的y
};
//NPC数据
struct _NPCdata {
	short type = -1;//类型
	long long x = 0;//x坐标
	long long y = 0;//y坐标
	short blood = 0;//血量
	_bagarea bag[100];//背包
	short bagareacount = 2;//背包空间
	_NPCevent event;//事件
};
//地形NPC数据
struct _worldNPCdata {
	short type = -1;//类型
	long long x = 0;//x坐标
	long long y = 0;//y坐标
};
//区块数据
struct _chunkdata {

};
vector<vector<painttask>> addinspainttasklist;//插件渲染任务列表
short coinsofpayitems[countofitems];//物品价格
float windowasp = 1.0;//窗口缩放
vector<_log> logs;//日志
bool willappstart = true;//脚脚大战是否启动

//图片变量
IMAGE loginimg;//登录界面图片
IMAGE itemimg[countofitems];//物品图片
IMAGE itemmask[countofitems];//物品掩码图
IMAGE oneprmodeimg;//独立模式图片
IMAGE pkmodeimg;//PK模式图片
IMAGE hitbankmodeimg;//打银行模式图片
IMAGE bankboomimg;//银行炮弹图片
IMAGE bankboommask;//银行炮弹掩码图
IMAGE menuimg;//菜单图片
IMAGE settingsimg;//设置图片
IMAGE NPCskinimg[countofnpctype];//NPC外形图片
IMAGE NPCskinmask[countofnpctype];//NPC外形掩码图
IMAGE exitbtnimg;//退出按钮图片
IMAGE exitbtnmask;//退出按钮掩码图

//调试信息输出
void JDebug(LPCTSTR log);
//增加新日志
void addlog(_logcls logclass, string logdata);
//带报错的定制版freopen
bool Jfreopen(const char* _FileName, const char* _Mode, FILE* _Stream);
//带报错的定制版loadimage
bool Jloadimage(IMAGE* pDstImg, LPCTSTR pImgFile, int nWidth = 0, int nHeight = 0, bool bResize = false);
//string转char*
void StringTochars(string input, LPSTR output);
//某键是否按下
bool JGetKeydown(int vKey);
//幂
double EMP(double num, int emp);