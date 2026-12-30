// 0x00405816 MATCH flags=/O1 /MD size=91
#include <windows.h>

extern "C" char g_0040854c[];

extern "C" int fn_00405816(void)
{
    CONSOLE_SCREEN_BUFFER_INFO info;
    HANDLE console;
    BOOL ok;
    int rows;

    console = CreateFileA(g_0040854c, GENERIC_READ | GENERIC_WRITE, 0, 0, OPEN_EXISTING, 0, 0);
    if (console == INVALID_HANDLE_VALUE)
        return 25;
    ok = GetConsoleScreenBufferInfo(console, &info);
    CloseHandle(console);
    if (!ok)
        return 25;
    rows = info.srWindow.Bottom - info.srWindow.Top + 1;
    return rows > 0 ? rows : 1;
}
