#include <windows.h>
#include <string>

const char CLASS_NAME[] = "DeepPharma3Window";

LRESULT CALLBACK WindowProcedure(
    HWND hwnd,
    UINT message,
    WPARAM wParam,
    LPARAM lParam
) {
    switch (message) {
    case WM_CREATE:
        CreateWindowA(
            "STATIC",
            "DEEP PHARMA 3",
            WS_VISIBLE | WS_CHILD | SS_CENTER,
            20, 20, 540, 50,
            hwnd, NULL, NULL, NULL
        );

        CreateWindowA(
            "BUTTON",
            "Sales",
            WS_VISIBLE | WS_CHILD,
            30, 100, 150, 45,
            hwnd, NULL, NULL, NULL
        );

        CreateWindowA(
            "BUTTON",
            "Purchases",
            WS_VISIBLE | WS_CHILD,
            200, 100, 150, 45,
            hwnd, NULL, NULL, NULL
        );

        CreateWindowA(
            "BUTTON",
            "Warehouses",
            WS_VISIBLE | WS_CHILD,
            370, 100, 150, 45,
            hwnd, NULL, NULL, NULL
        );
        return 0;

    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    }

    return DefWindowProcA(hwnd, message, wParam, lParam);
}

int WINAPI WinMain(
    HINSTANCE hInstance,
    HINSTANCE,
    LPSTR,
    int nCmdShow
) {
    WNDCLASSA wc = {};
    wc.lpfnWndProc = WindowProcedure;
    wc.hInstance = hInstance;
    wc.lpszClassName = CLASS_NAME;
    wc.hbrBackground = (HBRUSH)(COLOR_WINDOW + 1);
    wc.hCursor = LoadCursor(NULL, IDC_ARROW);

    RegisterClassA(&wc);

    HWND hwnd = CreateWindowA(
        CLASS_NAME,
        "Deep Pharma 3",
        WS_OVERLAPPEDWINDOW,
        CW_USEDEFAULT, CW_USEDEFAULT,
        600, 350,
        NULL, NULL, hInstance, NULL
    );

    if (!hwnd) return 0;

    ShowWindow(hwnd, nCmdShow);

    MSG msg = {};
    while (GetMessageA(&msg, NULL, 0, 0)) {
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }

    return 0;
}
