// 0x10476ab3 MATCH flags=/O2 size=78
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
int fn_1043d7e4(S1 *);
int fn_10411bf1(S1 *, int);
int fn_10416d0d(int, int);
int fn_1043ccd5(int, int, S1 *, int, int, int);
int fn_1042dfd0(int, int);
int fn_1042e1cb(int);

void fn_10476ab3(S1 *a)
{
    int v0;
    int v3;

    v0 = a->f14;
    fn_1043d7e4(a);
    v3 = fn_1043ccd5(0, 0, a, 0, fn_10416d0d(fn_10411bf1(a, 0), 4), 0);
    fn_1042e1cb(fn_1042dfd0(v3, 2));
    a->f14 = v0;
}
