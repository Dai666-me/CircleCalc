#include <cstdio>
#include <cstdlib>
#include <cctype>

const double PI = 3.14;
double r, d, m, c;

int main()
{
	char buf[128];
	char choiceBuf[16];
	char repeatBuf[16];
	long di;
	char *endptr;
	char choice = 0;
	char repeat = 0;

	// 程序标题与说明，按 Enter 开始
	printf("=== CircleCalc ===\n");
	printf("功能：根据输入的半径或直径（正整数）计算圆的直径/半径、面积和周长。\n");
	printf("按 Enter 键开始...\n");
	fgets(buf, sizeof buf, stdin);

	// 主循环：一次计算后询问是否重复
	do {
		// 重置选择
		choice = 0;

		// 选择输入半径还是直径
		printf("请选择输入类型：输入 'r' 表示半径，'d' 表示直径：");
		while (fgets(choiceBuf, sizeof choiceBuf, stdin)) {
			// 找到第一个非空白字符作为选择
			char *p = choiceBuf;
			while (isspace((unsigned char)*p)) p++;
			if (*p == '\0' || *p == '\n') {
				printf("输入无效，请输入 'r' 或 'd'：");
				continue;
			}
			choice = (char)tolower((unsigned char)*p);
			if (choice == 'r' || choice == 'd') break;
			printf("输入无效，请输入 'r' 或 'd'：");
		}

		// 根据选择提示用户输入正整数
		if (choice == 'r') {
			printf("请输入半径（正整数）：");
		} else {
			printf("请输入直径（正整数）：");
		}

		while (fgets(buf, sizeof buf, stdin)) {
			di = strtol(buf, &endptr, 10);
			// 跳过 endptr 指向的空白字符
			while (isspace((unsigned char)*endptr)) endptr++;
			// 检查是否整行只包含整数（没有小数点、字母等）且为正整数
			if ((*endptr == '\0' || *endptr == '\n') && di > 0) {
				if (choice == 'r') {
					r = (double)di;
					d = r * 2;
				} else {
					d = (double)di;
					r = d / 2;
				}
				break;
			}
			printf("输入无效，请输入正整数：");
		}

		m = PI * r * r;
		c = 2 * PI * r;

		// 根据用户的选择输出对应的长度
		if (choice == 'r') {
			printf("直径=%g\n", d);
		} else {
			printf("半径=%g\n", r);
		}

		printf("面积=%g\n", m);
		printf("周长=%g\n", c);

		// 询问是否重复计算
		printf("是否再次计算？(y/n)：");
		repeat = 0;
		while (fgets(repeatBuf, sizeof repeatBuf, stdin)) {
			char *q = repeatBuf;
			while (isspace((unsigned char)*q)) q++;
			if (*q == '\0' || *q == '\n') {
				printf("请输入 'y' 或 'n'：");
				continue;
			}
			repeat = (char)tolower((unsigned char)*q);
			if (repeat == 'y' || repeat == 'n') break;
			printf("请输入 'y' 或 'n'：");
		}

	} while (repeat == 'y');

	// 自定义退出提示，替换默认的 "请按任意键继续..."
	printf("按回车键退出...\n");
	// 等待用户按回车
	fgets(buf, sizeof buf, stdin);
	return 0;
}