#include <stdio.h>
#include <easyx.h>
#include <conio.h>
#include <time.h>
#include <tchar.h>

#define VIEW_WIDTH 300	// The window width
#define VIEW_HEIGHT 400	// The window height
#define ROW 4			// Define the rows
#define COL 5			// Define the cols
int blackPos[ROW];			// Define an array to store positions of black blocks
int gridWidth = VIEW_WIDTH / COL;	// Set the width of the grid
int gridHeight = VIEW_HEIGHT / ROW;	// Set the height of the grid
int mapX = 0, mapY = 0, score = 0;
/*
* ======== Define the functions ======
*/
// Function to draw the interface
void draw();
// Function to randomly generate the coordinates of black blocks
void initBlackBlock();
// Function to draw black blocks
void drawBlackBlock();
// Function to play game
bool play();
/*
* ======== The main functions ========
*/
int main() {
	// Set random number
	srand((unsigned)time(NULL));

	// Create an interface
	initgraph(VIEW_WIDTH, VIEW_HEIGHT);	// Parameter list: width, height (px)
	// Set window title
	HWND hwnd = GetHWnd();				// 获取窗口句柄
	SetWindowText(hwnd, "别踩白块");	// 支持中文需要声明为宽字符

	// call function to draw the interface
	initBlackBlock();		// Initialize and generate random numbers
	while (1) {
		draw();
		if (play()) {
			char str[128];
			sprintf_s(str, "Score: %d", score);
			MessageBox(GetHWnd(), str, "Game Over!", MB_OK);
			exit(0);
		}
	}

	closegraph();

	return 0;
}
/*
* ======== The function code blocks ========
*/
void draw() {
	BeginBatchDraw();
	cleardevice();	// 清屏
	// Calculate the size of the grid
	// 4 rows and 5 columns
	setlinecolor(BLACK);
	setfillcolor(WHITE);
	for (int i = 0; i < ROW; i++)
		for (int j = 0; j < COL; j++)
			// Draw the white grids
			// Parameter list: left, top, right, bottom
			fillrectangle(
				j * gridWidth,
				i * gridHeight, 
				(j + 1) * gridWidth,
				(i + 1) * gridHeight
			);
	setfillcolor(BLACK);	// Set bgcolor to black
	drawBlackBlock();		// draw the black blocks
	EndBatchDraw();
}
void initBlackBlock() {
	for (int i = 0; i < ROW; i++) {
		blackPos[i] = rand() % COL;	// 0 ~ 4
	}
}
void drawBlackBlock() {
	for (int i = 0; i < ROW; i++) {
		fillrectangle(
			blackPos[i] * gridWidth,
			i * gridHeight,
			(blackPos[i] + 1) * gridWidth,
			(i + 1) * gridHeight
		);
	}
}
bool play() {
	ExMessage msg;
	if (peekmessage(&msg, EX_MOUSE)) {
		switch (msg.message) {
		case WM_LBUTTONDOWN:
			mapX = msg.x / gridWidth;
			mapY = msg.y / gridHeight;
			// 
			if (mapX == blackPos[ROW - 1] && mapY == ROW - 1) {
				for (int i = ROW - 1; i > 0; i--)
					blackPos[i] = blackPos[i - 1];
				blackPos[0] = rand() % COL;	// Update the map
				score += 1;
				//printf("Success!");
			}
			else {
				printf("Miss!\n");
				return true;
			}
			break;
		case WM_MOUSEMOVE:
			break;
		}
	}
	return false;
}