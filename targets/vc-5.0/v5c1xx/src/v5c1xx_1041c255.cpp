// 0x1041c255 MATCH flags=/O2 size=31
struct S1;
struct S1 { char unk0; char f1; };
int fn_10405052(void);

int fn_1041c255(S1 *a)
{
    fn_10405052();
    if (a) {
        a->f1 = (a->f1 & (-2)) | 6;
    }
    return 1;
}
