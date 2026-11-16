#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_CHANCE 10 // 最大尝试机会

/*
猜数游戏
指定随机数范围，输入数字猜随机数；
默认十次机会，猜对数字或机会用完后终止循环并输出结果;
最后提供退出选项，可选择继续游戏或退出游戏
*/

void GameProcess(int input_num, int rand_num, int last_changes);
void PrintExitInfo(int exit_code);

int main(void) {
	// 游戏程序循环参数
	int exit_code = 0;

	// 游戏说明
	printf("欢迎来到猜数游戏!\n");
	printf("(输入数字类型：非负整数)\n");

	/* 游戏程序循环 */
	do {
		// 使用时间作为种子，每次运行随机生成
		srand((unsigned)time(NULL));

		// 定义随机数范围
		int min_num = 0, max_num = 0;

		// 输入范围大小值
		printf("=========================\n");
		printf("请输入随机数范围最小值: ");
		scanf("%d", &min_num);
		printf("请输入随机数范围最大值: ");
		scanf("%d", &max_num);
		printf("=========================\n");

		// 判断范围数值是否合理
		if (min_num > max_num) {
			printf("范围数值错误!\n");
			continue;
		} else {
			// 定义随机数、剩余次数和输入数字
			int rand_num	 = rand() % (max_num - min_num + 1) + min_num;
			int last_changes = MAX_CHANCE;
			int input_num	 = 0;

			/* 猜数字过程循环 */
			GameProcess(input_num, rand_num, last_changes);

			// 分隔符
			printf("=========================\n");

			// 选择是否退出游戏
			printf("是否退出？(YES=1,NO=0): ");
			scanf("%d", &exit_code);

			/* 输出退出信息 */
			PrintExitInfo(exit_code);
		};
	} while (exit_code == 0);

	// 默认返回
	return 0;
}

/* 猜数字过程循环 */
void GameProcess(int input_num, int rand_num, int last_changes) {
	do {
		// 输入数字
		printf("请输入你的数字: ");
		scanf("%d", &input_num);

		// 判断是否正确
		if (input_num > rand_num) {
			printf("大了\n");
			last_changes -= 1;
			printf("(还有 %d 次机会)\n", last_changes);
			continue;
		} else if (input_num < rand_num) {
			printf("小了\n");
			last_changes -= 1;
			printf("(还有 %d 次机会)\n", last_changes);
			continue;
		} else {
			printf("答对了!\n");
			break;
		}
	} while (last_changes > 0);

	// 剩余次数为0，输出正确数字
	if (last_changes == 0) {
		printf("游戏结束。随机数为 %d\n", rand_num);
	}
}

/* 输出退出信息 */
void PrintExitInfo(int exit_code) {
	if (exit_code == 1) {
		printf("=========================\n");
		printf("已退出游戏，感谢游玩。\n");
	}
}
