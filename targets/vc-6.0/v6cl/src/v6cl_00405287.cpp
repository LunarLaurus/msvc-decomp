// 0x00405287 MATCH flags=/O1 /MD size=274
struct Name { int unk0; char *unk4; char *unk8; };
struct State { int unk0; int unk4; Name *unk8; int unkc[4]; Name *base; char *temp; };

extern "C" char g_00407414[];
extern "C" char *g_0040b6bc;
extern "C" char *fn_00405399(char *, const char *);
extern "C" char *fn_004053fe(char *, const char *);
extern "C" int fn_00405563(char *);

extern "C" int fn_00405287(char *format, State *state)
{
    char text[256];
    int length = 0;
    Name *pass;
    char *source;
    char *p;

    if (!state->base) {
        pass = 0;
        source = g_00407414;
    } else {
        source = state->base->unk8;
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
                fn_00405399(text, source);
                length += fn_00405563(text);
                break;
            case 'e':
                p = pass ? pass->unk4 : 0;
                if (p)
                    length += fn_00405563(p);
                break;
            case 'f':
                length += fn_00405563(source);
                break;
            case 'm':
                length += 1024;
                break;
            case 't':
                length += fn_00405563(state->temp);
                break;
            case 'x':
                fn_004053fe(text, g_0040b6bc);
                length += fn_00405563(text);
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
