s32 sub_08011524(s32 idx) {
    s32 ret = 0xD;
    switch (idx) {
    case 47: ret = 0x0B; break;
    case 48: ret = 9; break;
    case 0: case 1: case 210: ret = 0x0D; break;
    case 100 ... 115: case 121: case 125: case 128: case 133: case 135: case 136 ... 157: case 162: case 164: case 166: case 168: case 171: case 211 ... 254: ret = 5; break;
    case 2 ... 10: case 169: case 172: case 175: case 180: case 183: case 186: case 208: case 209: case 268: case 279: ret = 0; break;
    case 22: case 24 ... 26: case 63: case 118: case 120: case 124: case 158 ... 161: case 163: case 165: case 167: case 273: ret = 0x0A; break;
    case 87: case 99: case 131: case 270: ret = 2; break;
    case 94: case 173: case 174: case 179: case 185: case 255 ... 261: case 265: case 269: case 271: case 272: case 274: case 275: ret = 7; break;
    case 11: case 13 ... 21: case 23: case 49 ... 62: case 64 ... 73: case 75 ... 86: case 88 ... 93: case 95: case 96: case 98: case 116: case 117: case 119: case 122: case 123: case 126: case 127: case 129: case 130: case 132: case 170: case 176 ... 178: case 181: case 182: case 184: case 187: case 188 ... 207: case 262 ... 264: case 266: case 267: case 278: case 280: case 281: ret = 1; break;
    case 12: case 27 ... 40: case 42 ... 46: case 74: case 97: case 134: case 276: case 277: ret = 4; break;
    }
    return ret;
}
