// 0x1042667f MATCH flags=/O2 size=28
struct S1;
struct S1 { char unk0; char f1; };
int fn_104294e2(void);

char fn_1042667f(S1 *a)
{
    fn_104294e2();
    if (a) {
        a->f1 = (a->f1 & (-2)) | 6;
    }
    return 1;
}
