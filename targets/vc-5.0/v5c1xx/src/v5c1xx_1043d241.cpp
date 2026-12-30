// 0x1043d241 OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { short f0; short f2; short f4; short unk6; int f8; void fn_1043d241(S2 *a, S3 *b); };
struct S2 { short f0; };
struct S3 { short f0; };
int fn_1042088a(int, int);

void S1::fn_1043d241(S2 *a, S3 *b)
{
    if (b->f0) {
        fn_1042088a(1, 0xe3);
    }
    this->f0 = 0x40;
    this->f2 = a->f0;
    this->f4 = 0;
    this->f8 = 0;
}
