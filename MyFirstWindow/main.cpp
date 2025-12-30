#include <windows.h>
#include <cstdio>

#include "resource.h"

CONST WCHAR className[] = L"myWindowClass";

LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);
int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, INT nCmdShow) 
{
	WNDCLASSW wClass = { 0 };

	wClass.hbrBackground = (HBRUSH)COLOR_WINDOW;
	wClass.hCursor = LoadCursor(NULL, IDC_ARROW);
	wClass.hInstance = hInstance;
	wClass.lpszClassName = className;
	wClass.lpfnWndProc = WndProc;
	if (!RegisterClassW(&wClass)) 
	{
		MessageBox(NULL, L"Ошибка при решистрации окна", L"Ошибка", MB_OK);
		return -1;
	}
	CreateWindow
	(
		className,
		L"My First Window",
		WS_OVERLAPPEDWINDOW | WS_VISIBLE,
		100, 100,
		500, 500,
		NULL, NULL,
		NULL, NULL
	);
	MSG msg = {0};
	while (GetMessage(&msg, NULL, NULL, NULL)) 
	{
		TranslateMessage(&msg);
		DispatchMessage(&msg);
	}
	return 0;
}

LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) 
{
	switch (msg)
	{
	case WM_CREATE:								//Функцция создание окна
		CreateWindow(L"STATIC", NULL, WS_VISIBLE | WS_CHILD | WS_BORDER, 20, 15, 200, 30, hwnd, (HMENU)IDR_EDIT, NULL, NULL);
		//for (int i = 0; i < 3; ++i)
		//{
		//CreateWindow(L"BUTTON", LoadIcon(hInstance, ), BS_DEFPUSHBUTTON | WSF_VISIBLE | WS_CHILD, 60, 70, 80, 60, hwnd (HMENU)IDR_BUUTON_ZERO , NULL, NULL);
		//};
		//CreateWindow(L"BUTTON", L"Вычесть", BS_DEFPUSHBUTTON | WS_VISIBLE | WS_CHILD, 115, 70, 80, 30, hwnd, (HMENU)IDR_SECOND_BUTTON, NULL, NULL);
		
		//CreateWindow(L"EDIT", NULL, WS_VISIBLE | WS_CHILD | WS_BORDER, 90, 15, 60, 30, hwnd, (HMENU)IDR_SECOND_EDIT, NULL, NULL);
		//CreateWindow(L"STATIC", NULL, WS_VISIBLE | WS_CHILD, 150, 15, 70, 30, hwnd, (HMENU)IDR_FIRST_LABEL, NULL, NULL);
		break;
	case WM_COMMAND:
	{
	}
	break;
	case WM_DESTROY:
		PostQuitMessage(0);
		break;
	default:
		return DefWindowProcW(hwnd, msg, wParam, lParam);
	}
}

