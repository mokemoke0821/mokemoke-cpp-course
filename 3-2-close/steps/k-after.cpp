#include <windows.h>

int WINAPI wWinMain(_In_ HINSTANCE hInst,
    _In_opt_ HINSTANCE prev,
    _In_ PWSTR cmd, _In_ int show)
{
    WNDCLASS wc = {};
    wc.lpfnWndProc = WndProc;
    wc.hInstance = hInst;
    wc.lpszClassName = L"MyWindow";
    RegisterClass(&wc);

    HWND hwnd = CreateWindow(L"MyWindow",
        L"Hello Window",
        WS_OVERLAPPEDWINDOW,
        CW_USEDEFAULT, CW_USEDEFAULT,
        CW_USEDEFAULT, CW_USEDEFAULT,
        nullptr, nullptr, hInst, nullptr);
    ShowWindow(hwnd, show);

    MSG msg = {};
    while (GetMessage(&msg, nullptr,
        0, 0)) {
        DispatchMessage(&msg);
    }
    return 0;
}

LRESULT CALLBACK WndProc(HWND hwnd,
    UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    }
    return DefWindowProc(hwnd, msg, wp, lp);
}
