// 0x10641374 MATCH flags=/O2 size=85
typedef struct S1 S1;
struct S1 { unsigned char f0_0 : 4; unsigned char f0_4 : 1; unsigned char f0_5 : 3; char unk1; short unk2; int f4; unsigned int f8; };
int fn_10623128(void);
int fn_10623215(void);
int fn_106433a8(int, int, int);
int fn_1064362e(int);
int fn_106460be(int, int, int);

void fn_10641374(int p1, S1 *p2)
{
    if (!p2->f0_4) {
        fn_106460be(p1, 0x54, p2->f8);
        return;
    }
    fn_10623128();
    fn_106460be(p1, 0x73, fn_1064362e(fn_106433a8(0, *(int *)p2, p2->f4)));
    fn_10623215();
}
