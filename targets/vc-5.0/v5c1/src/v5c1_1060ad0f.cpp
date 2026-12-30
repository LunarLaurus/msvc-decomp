// 0x1060ad0f OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_10652088;
int fn_1060ad5f(int);
int fn_1063c399(void);
extern "C" __declspec(dllimport) S1 *_errno(void);
extern "C" __declspec(dllimport) int _sopen(int, int, int);

int fn_1060ad0f(int p1)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_1060ad5f(p1);
    v1 = 1;
    for (v2 = -1; 1; v1++) {
        if ((v1 >= 2) || ((v2 = _sopen(v0, 0x8000, 0x20)) != -1)) {
            return v2;
        }
        if (_errno()->f0 != 0x18) {
            break;
        }
        fn_1063c399();
    }
    return v2;
}
