// 0x00404806 MATCH flags=/O1 /MD size=263
struct Name { int unk0; char *unk4; int unk8; };
struct State { int unk0; int unk4; Name *unk8; int unkc[4]; Name *base; char *temp; };

extern "C" char g_00406224[];
extern "C" char *g_00409644;
extern "C" char *fn_0040490d(char *, const char *);
extern "C" char *fn_00404975(char *, const char *);
extern "C" int fn_00404ae4(char *);

extern "C" int fn_00404806(char *format, State *state)
{
    char text[256];
    int length = 0;
    Name *pass;
    char *source;
    char *p;

    if (!state->base) {
        source = g_00406224;
        pass = 0;
    } else {
        source = state->base->unk4;
        pass = state->unk8;
    }
    while (*format) {
        switch ((unsigned char)*format++) {
        case '"':
        case '\\':
            length += 2;
            break;
        case '%':
            switch ((unsigned char)*format++) {
            case '%':
                length++;
                break;
            case 'X':
                length += 3;
                break;
            case 'B':
            case 'b':
                fn_0040490d(text, source);
                length += fn_00404ae4(text);
                break;
            case 'e':
                p = pass ? pass->unk4 : 0;
                if (p)
                    length += fn_00404ae4(p);
                break;
            case 'f':
                length += fn_00404ae4(source);
                break;
            case 'm':
                length += 1024;
                break;
            case 't':
                length += fn_00404ae4(state->temp);
                break;
            case 'x':
                fn_00404975(text, g_00409644);
                length += fn_00404ae4(text);
                break;
            }
            break;
        default:
            length++;
            break;
        }
    }
    return length;
}
