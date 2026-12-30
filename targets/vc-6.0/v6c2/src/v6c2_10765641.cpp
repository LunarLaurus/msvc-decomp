// 0x10765641 MATCH flags=/O2 /Gr /Ow size=60
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; };
S1 *fn_10701bcd(int, __int64);
int fn_10702967(int, S1 *);

char fn_10765641(int p1, int p2, char p3)
{
    S1 *v1;
    char v7;

    fn_10702967(p1, v1 = fn_10701bcd(0x1004, p2 & 0xffff));
    v1->f11 = v7 = ((p3 & 1) * 8) | (v1->f11 & -9);
    return v7;
}
