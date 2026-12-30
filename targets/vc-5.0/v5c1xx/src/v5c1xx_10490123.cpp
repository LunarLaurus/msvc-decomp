// 0x10490123 MATCH flags=/O2 size=73
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
extern char g_104cd79c;
int fn_1043417e(void);
int fn_1048eef7(int, int);
extern "C" __declspec(dllimport) int __unDName(int, int, int, int, int, int);
void fn_1048ef9d(void);

int fn_10490123(int p1, S1 *p2)
{
    if (p1 == 0) {
        p1 = fn_1043417e();
    }
    fn_1048eef7(p1, __unDName(0, p2->f4, 0, (int)fn_1048ef9d, 0, ((g_104cd79c & 1) << 12) | 0x800));
    return p1;
}
