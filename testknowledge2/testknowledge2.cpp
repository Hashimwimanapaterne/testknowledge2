#ifndef UNICODE
#define UNICODE
#endif // !UNICODE
#include<Windows.h>
#include<tchar.h>
#include<windowsx.h>
LRESULT CALLBACK WindowProc(HWND Hwnd, UINT msg, WPARAM wParam, LPARAM lParam);
int WINAPI wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PWSTR nCmdLine, int pCmdShow) {
	static wchar_t CLASSNAME[] = L"Paterne app";
	WNDCLASS myClass = {};
	myClass.hbrBackground = CreateSolidBrush(RGB(100, 150, 230));
	myClass.lpfnWndProc = WindowProc;
	myClass.hInstance = hInstance; 
	myClass.lpszClassName = CLASSNAME;
	RegisterClass(&myClass);
	HWND hwnd = CreateWindowEx(NULL, CLASSNAME, L"Paterne app",
		WS_OVERLAPPEDWINDOW | WS_VSCROLL | WS_HSCROLL,
		CW_USEDEFAULT, CW_USEDEFAULT, CW_USEDEFAULT, CW_USEDEFAULT,
		NULL, NULL, hInstance, NULL);
	if (hwnd == NULL) {
		return 0;
	}

	ShowWindow(hwnd, pCmdShow);
	AnimateWindow(hwnd, 3000, AW_HOR_POSITIVE);
	MSG message;
	while(GetMessage(&message,NULL,0,0)>0){
		TranslateMessage(&message);
		DispatchMessage(&message);
}
	return 0;
}
LRESULT CALLBACK WindowProc(HWND Hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
	switch (msg) {
	case WM_CLOSE:
		if (MessageBox(Hwnd, L"Do you want to close this application", L"Close", MB_OKCANCEL) == IDOK) {
			DestroyWindow(Hwnd);
			return 0;
		}
		return 0;
	case WM_DESTROY:
		PostQuitMessage(0);
		return 0;
	}
		return DefWindowProc(Hwnd, msg, wParam, lParam);
	
}
