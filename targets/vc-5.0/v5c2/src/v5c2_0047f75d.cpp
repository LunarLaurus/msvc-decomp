// 0x0047f75d MATCH flags=/O2 /Gr /Ow size=103
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
extern int g_00499dcc;
extern int g_00499e0c;
int fn_00401537(int, int, int, int, int, S1 *);
int fn_0040d418(int, char, int, int, int, int, int);
int fn_0040d95f(int, int);
int fn_004260ee(int);
int fn_004561fd(int);
void fn_00401462(void);

S1 *fn_0047f75d(S1 *p1)
{
    fn_0040d418(0x10, 0, fn_004260ee(fn_004561fd((int)&g_00499e0c)), 0, 0, (int)fn_00401462, fn_00401537(1, 0x1004, fn_0040d95f(1, 0x1004), fn_004260ee(g_00499dcc), (int)fn_00401462, p1));
    p1->f4 = 0x11c;
    return p1;
}
