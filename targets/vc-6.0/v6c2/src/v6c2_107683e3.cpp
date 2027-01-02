// 0x107683e3 OPEN flags=/O2 /Gr /Ow size=175
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// BetterToDefer in the debug symbols of a later release of this program.
struct SET;
struct TUPLE;
struct WEB { int unk0; char unk4; unsigned char f5; short unk6; int unk8; int fc; int unk10; WEB *f14; WEB *f18; int unk1c[7]; TUPLE *f38; int f3c; };
SET *fn_1076835b(TUPLE *, int, int *);
void fn_1070285f(SET *);
int fn_10768571(TUPLE *, WEB *, SET *, int);
int fn_1070233f(SET *);
WEB *fn_10715074(int);
void fn_10722dc2(TUPLE *, WEB *, int);
void fn_10711e52(WEB *, int);

int fn_107683e3(WEB *web)
{
    TUPLE *def = web->f38;
    int kind;
    SET *set = fn_1076835b(def, 0, &kind);
    WEB *other;
    int defer;
    int least;
    int i;

    if (!set)
        return 0;
    if (kind == 1 && !(web->f5 & 32)) {
        fn_1070285f(set);
        return 0;
    }
    defer = fn_10768571(def, web, set, 0);
    if (defer) {
        if (kind) {
            fn_10722dc2(def, web, 0);
            fn_10711e52(web, 1);
        } else {
            least = fn_10715074(fn_1070233f(set))->fc;
            for (i = fn_1070233f(0); i != -1; i = fn_1070233f(0)) {
                other = fn_10715074(i);
                if (other->f3c <= 0) {
                    defer = 0;
                    goto done;
                }
                if (other->fc < least)
                    least = other->fc;
            }
            web->fc = least - 1;
            web->f14 = 0;
            web->f18 = 0;
        }
    }
done:
    fn_1070285f(set);
    return defer;
}
