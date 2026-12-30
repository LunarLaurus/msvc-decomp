// 0x10423c28 OPEN flags=/O2 size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_104bc078;
int fn_10423c7a(int);
int fn_1048068a(void);
extern "C" __declspec(dllimport) S1 *_errno(void);
extern "C" __declspec(dllimport) int _sopen(int, int, int);

int fn_10423c28(int p1)
{
    int v1;
    int v0;
    int v3;

    v0 = fn_10423c7a(p1);
    v1 = 1;
    for (v3 = -1; 1; v1++) {
        if (!((v1 < 2) && ((v3 = _sopen(v0, 0x8000, 0x20)) == -1) && (_errno()->f0 == 0x18))) {
            return v3;
        }
        fn_1048068a();
    }
}
