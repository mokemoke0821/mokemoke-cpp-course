#include <windows.h>
#include <fstream>

HWND edit;

LRESULT CALLBACK WndProc(HWND hwnd,
    UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_PAINT: {
        PAINTSTRUCT ps;
        HDC hdc = BeginPaint(hwnd, &ps);
        TextOut(hdc, 200, 90, L"Hello!", 6);
        EndPaint(hwnd, &ps);
        return 0;
    }
    case WM_LBUTTONDOWN:
        SetWindowText(hwnd, L"Clicked!");
        return 0;
    case WM_RBUTTONDOWN:
        SetWindowText(hwnd,
            L"Hello Window");
        return 0;
    case WM_COMMAND:
        if (wp == 1) {
            SetWindowText(hwnd, L"Menu!");
        }
        if (wp == 2) {
            PostQuitMessage(0);
        }
        if (wp == 3) {
            wchar_t buf[100];
            GetWindowText(edit, buf, 100);
            std::wofstream f(L"memo.txt");
            f << buf;
        }
        if (wp == 4) {
            std::wifstream f(L"memo.txt");
            wchar_t buf[100];
            f.getline(buf, 100);
            SetWindowText(edit, buf);
        }
        if (wp == 5) {
            SetWindowText(edit, L"");
        }
        return 0;
    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    }
    return DefWindowProc(hwnd, msg, wp, lp);
}

int WINAPI wWinMain(_In_ HINSTANCE hInst,
    _In_opt_ HINSTANCE prev,
    _In_ PWSTR cmd, _In_ int show)
{
    WNDCLASS wc = {};
    wc.lpfnWndProc = WndProc;
    wc.hInstance = hInst;
    wc.lpszClassName = L"MyWindow";
    RegisterClass(&wc);

    HMENU menu = CreateMenu();
    AppendMenu(menu, MF_STRING, 1, L"Hi!");
    AppendMenu(menu, MF_STRING, 2, L"Bye");
    AppendMenu(menu, MF_STRING, 3, L"Save");
    AppendMenu(menu, MF_STRING, 4, L"Open");
    AppendMenu(menu, MF_STRING, 5,
        L"Clear");
    HWND hwnd = CreateWindow(L"MyWindow",
        L"Hello Window",
        WS_OVERLAPPEDWINDOW,
        CW_USEDEFAULT, CW_USEDEFAULT,
        CW_USEDEFAULT, CW_USEDEFAULT,
        nullptr, menu, hInst, nullptr);
    edit = CreateWindow(L"EDIT", L"",
        WS_CHILD | WS_VISIBLE | WS_BORDER,
        200, 140, 300, 30,
        hwnd, nullptr, hInst, nullptr);
    ShowWindow(hwnd, show);

    MSG msg = {};
    while (GetMessage(&msg, nullptr,
        0, 0)) {
        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }
    return 0;
}
