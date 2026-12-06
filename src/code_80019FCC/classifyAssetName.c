#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 strCompare(u8 *, u8 *); /* matched callee */
extern u8 D_80001B30;
extern u8 D_80001B3C;
extern u8 D_80001B48;
extern u8 D_80001B54;
extern u8 D_80001B60;
extern u8 D_80001B70;
extern u8 D_80001B7C;
extern u8 D_80001B88;
extern u8 D_80001B94;
extern u8 D_80001BA0;
extern u8 D_80001BAC;
extern u8 D_80001BB8;
extern u8 D_80001BC4;
extern u8 D_80001BD0;
extern u8 D_80001BE0;
extern u8 D_80001BF0;
extern u8 D_80001C04;
extern u8 D_80001C18;
extern u8 D_80001C2C;
extern u8 D_80001C3C;
extern u8 D_80001C4C;
extern u8 D_80001C5C;
extern u8 D_80001C6C;
extern u8 D_80001C78;
extern u8 D_80001C84;
extern u8 D_80001C90;
extern u8 D_80001C9C;
extern u8 D_80001CAC;
extern u8 D_80001CBC;
extern u8 D_80001CCC;
extern u8 D_80001CDC;
extern u8 D_80001CEC;
extern u8 D_80001CFC;
extern u8 D_80001D0C;
extern u8 D_80001D1C;
extern u8 D_80001D2C;
extern u8 D_80001D3C;
extern u8 D_80001D4C;
extern u8 D_80001D5C;
extern u8 D_80001D6C;
extern u8 D_80001D7C;
extern u8 D_80001D8C;
extern u8 D_80001D9C;
extern u8 D_80001DAC;
extern u8 D_80001DBC;
extern u8 D_80001DCC;
extern u8 D_80001DDC;
extern u8 D_80001DEC;
extern u8 D_80001DFC;
extern u8 D_80001E0C;
extern u8 D_80001E1C;
extern u8 D_80001E2C;
extern u8 D_80001E3C;
extern u8 D_80001E4C;
extern u8 D_80001E5C;
extern u8 D_80001E6C;
extern u8 D_80001E7C;
extern u8 D_80001E8C;
extern u8 D_80001E9C;
extern u8 D_80001EAC;
extern u8 D_80001EBC;
extern u8 D_80001ECC;
extern u8 D_80001EDC;
extern u8 D_80001EEC;
extern u8 D_80001EFC;
extern u8 D_80001F0C;
extern u8 D_80001F1C;
extern u8 D_80001F2C;
extern u8 D_80001F3C;
extern u8 D_80001F4C;
extern u8 D_80001F5C;
extern u8 D_80001F6C;
extern u8 D_80001F7C;
extern u8 D_80001F8C;
extern u8 D_80001F9C;
extern u8 D_80001FAC;
extern u8 D_80001FBC;
extern u8 D_80001FCC;
extern u8 D_80001FDC;
extern u8 D_80001FEC;
extern u8 D_80001FFC;
extern u8 D_8000200C;
extern u8 D_8000201C;
extern u8 D_8000202C;
extern u8 D_8000203C;
extern u8 D_8000204C;
extern u8 D_8000205C;
extern u8 D_8000206C;
extern u8 D_8000207C;
extern u8 D_8000208C;
extern u8 D_8000209C;
extern u8 D_800020A8;
extern u8 D_800020B4;
extern u8 D_800020C0;
extern u8 D_800020CC;
extern u8 D_800020D8;
extern u8 D_800020E4;
extern u8 D_800020F4;
extern u8 D_80002104;
extern u8 D_80002114;
extern u8 D_80002120;
extern u8 D_8000212C;
extern u8 D_8000213C;
extern u8 D_8000214C;
extern u8 D_8000215C;
extern u8 D_8000216C;
extern u8 D_8000217C;
extern u8 D_8000218C;
extern u8 D_8000219C;
extern u8 D_800021AC;
extern u8 D_800021BC;
extern u8 D_800021CC;
extern u8 D_800021DC;
extern u8 D_800021EC;
extern u8 D_800021FC;
extern u8 D_8000220C;
extern u8 D_8000221C;
extern u8 D_8000222C;
extern u8 D_8000223C;
extern u8 D_8000224C;
extern u8 D_8000225C;
extern u8 D_8000226C;
extern u8 D_8000227C;
extern u8 D_8000228C;
extern u8 D_8000229C;
extern u8 D_800022AC;
extern u8 D_800022BC;
extern u8 D_800022CC;
extern u8 D_800022DC;
extern u8 D_800022EC;
extern u8 D_800022FC;
extern u8 D_8000230C;
extern u8 D_8000231C;
extern u8 D_8000232C;
extern u8 D_8000233C;
extern u8 D_80002348;
extern u8 D_80002354;
extern u8 D_80002360;
extern u8 D_8000236C;
extern u8 D_80002378;
extern u8 D_80002384;
extern u8 D_80002394;
extern u8 D_800023A0;
extern u8 D_800023AC;
extern u8 D_800023B8;
extern u8 D_800023C4;
extern u8 D_800023D0;
extern u8 D_800023DC;
extern u8 D_800023E8;
extern u8 D_800023F4;
extern u8 D_80002400;
extern u8 D_80002408;
extern u8 D_80002414;
extern u8 D_80002424;
extern u8 D_80002434;
extern u8 D_80002444;
extern u8 D_80002450;
extern u8 D_8000245C;
extern u8 D_80002468;
extern u8 D_80002474;
extern u8 D_80002480;
extern u8 D_80002490;
extern u8 D_8000249C;
extern u8 D_800024A8;
extern u8 D_800024B8;
extern u8 D_800024C4;
extern u8 D_800024D0;
extern u8 D_800024DC;
extern u8 D_800024E8;
extern u8 D_800024F4;
extern u8 D_80002500;
extern u8 D_80002510;
extern u8 D_80002520;
extern u8 D_8000252C;
extern u8 D_80002538;
extern u8 D_80002548;
extern u8 D_80002554;
extern u8 D_80002560;
extern u8 D_8000256C;
extern u8 D_80002578;
extern u8 D_80002588;
extern u8 D_80002598;
extern u8 D_800025A8;
extern u8 D_800025B8;
extern u8 D_800025C4;
extern u8 D_800025D0;
extern u8 D_800025DC;
extern u8 D_800025E8;
extern u8 D_800025F4;
extern u8 D_80002600;
extern u8 D_8000260C;
extern u8 D_80002618;
extern u8 D_80002624;
extern u8 D_80002630;
extern u8 D_8000263C;
extern u8 D_80002648;
extern u8 D_80002654;
extern u8 D_80002660;
extern u8 D_8000266C;
extern u8 D_80002678;
extern u8 D_80002684;
extern u8 D_80002690;
extern u8 D_8000269C;
extern u8 D_800026A8;
extern u8 D_800026B4;
extern u8 D_800026C0;
extern u8 D_800026CC;
extern u8 D_800026D8;
extern u8 D_800026E4;
extern u8 D_800026F0;
extern u8 D_800026FC;
extern u8 D_80002708;
extern u8 D_80002714;
extern u8 D_80002720;
extern u8 D_8000272C;
extern u8 D_8000273C;
extern u8 D_8000274C;
extern u8 D_80002758;
extern u8 D_80002764;
extern u8 D_80002770;
extern u8 D_8000277C;
extern u8 D_80002788;
extern u8 D_80002794;
extern u8 D_800027A0;
extern u8 D_800027AC;
extern u8 D_800027B8;
extern u8 D_800027C4;
extern u8 D_800027D4;
extern u8 D_800027E0;
extern u8 D_800027EC;
extern u8 D_800027F8;
extern u8 D_80002804;
extern u8 D_80002810;
extern u8 D_8000281C;
extern u8 D_80002828;
extern u8 D_80002834;
extern u8 D_80002844;
extern u8 D_80002850;
extern u8 D_8000285C;
extern u8 D_80002868;
extern u8 D_80002874;
extern u8 D_80002880;
extern u8 D_8000288C;
extern u8 D_80002898;
extern u8 D_800028A4;
extern u8 D_800028B4;
extern u8 D_800028C0;
extern u8 D_800028CC;
extern u8 D_800028D8;
extern u8 D_800028E4;
extern u8 D_800028F0;
extern u8 D_800028FC;
extern u8 D_80002908;
extern u8 D_80002914;
extern u8 D_80002920;
extern u8 D_8000292C;
extern u8 D_80002938;
extern u8 D_80002944;
extern u8 D_80002950;
extern u8 D_8000295C;
extern u8 D_80002968;
extern u8 D_80002974;
extern u8 D_8000297C;
extern u8 D_80002988;
extern u8 D_80002994;
extern u8 D_800029A0;
extern u8 D_800029AC;
extern u8 D_800029B8;
extern u8 D_800029C4;
extern u8 D_800029D0;
extern u8 D_800029DC;
extern u8 D_800029E8;
extern u8 D_800029F4;
extern u8 D_80002A00;
extern u8 D_80002A0C;
extern u8 D_80002A18;
extern u8 D_80002A24;
extern u8 D_80002A34;
extern u8 D_80002A40;
extern u8 D_80002A50;
extern u8 D_80002A60;
extern u8 D_80002A70;
extern u8 D_80002A80;
extern u8 D_80002A90;
extern u8 D_80002AA0;
extern u8 D_80002AB0;
extern u8 D_80002AC0;
extern u8 D_80002AD0;
extern u8 D_80002AE0;
extern u8 D_80002AF0;
extern u8 D_80002B00;
extern u8 D_80002B10;
extern u8 D_80002B20;
extern u8 D_80002B30;
extern u8 D_80002B40;
extern u8 D_80002B50;
extern u8 D_80002B60;
extern u8 D_80002B70;
extern u8 D_80002B80;
extern u8 D_80002B90;
extern u8 D_80002BA0;
extern u8 D_80002BB0;
extern u8 D_80002BC0;
extern u8 D_80002BD0;
extern u8 D_80002BE0;
extern u8 D_80002BF0;
extern u8 D_80002C00;
extern u8 D_80002C10;
extern u8 D_80002C20;
extern u8 D_80002C30;
extern u8 D_80002C40;
extern u8 D_80002C48;
extern u8 D_80002C54;
extern u8 D_80002C60;
extern u8 D_80002C6C;
extern u8 D_80002C78;
extern u8 D_80002C84;
extern u8 D_80002C90;
extern u8 D_80002C9C;
extern u8 D_80002CA8;
extern u8 D_80002CB4;
extern u8 D_80002CC0;
extern u8 D_80002CCC;
extern u8 D_80002CD8;
extern u8 D_80002CE4;
extern u8 D_80002CF0;
extern u8 D_80002CFC;
extern u8 D_80002D08;
extern u8 D_80002D14;
extern u8 D_80002D24;
extern u8 D_80002D34;
extern u8 D_80002D44;
extern u8 D_80002D54;
extern u8 D_80002D64;
extern u8 D_80002D70;
extern u8 D_80002D80;
extern u8 D_80002D90;
extern u8 D_80002DA4;
extern u8 D_80002DB8;
extern u8 D_80002DCC;
extern u8 D_80002DDC;
extern u8 D_80002DEC;
extern u8 D_80002DFC;
extern u8 D_80002E0C;
extern u8 D_80002E1C;
extern u8 D_80002E2C;
extern u8 D_80002E38;
extern u8 D_80002E44;
extern u8 D_80002E50;
extern u8 D_80002E5C;
extern u8 D_80002E6C;
extern u8 D_80002E78;
extern u8 D_80002E84;
extern u8 D_80002E90;
extern u8 D_80002EA0;
extern u8 D_80002EB0;
extern u8 D_80002EC0;
extern u8 D_80002ED0;
extern u8 D_80002EE0;
extern u8 D_80002EF0;
extern u8 D_80002F00;
extern u8 D_80002F10;
extern u8 D_80002F20;
extern u8 D_80002F30;
extern u8 D_80002F40;
extern u8 D_80002F50;
extern u8 D_80002F60;
extern u8 D_80002F70;
extern u8 D_80002F80;
extern u8 D_80002F90;
extern u8 D_80002FA0;
extern u8 D_80002FB0;
extern u8 D_80002FC0;
extern u8 D_80002FD0;
extern u8 D_80002FE0;
extern u8 D_80002FF0;
extern u8 D_80003000;
extern u8 D_80003010;
extern u8 D_80003020;
extern u8 D_80003030;
extern u8 D_80003040;
extern u8 D_80003050;
extern u8 D_80003060;
extern u8 D_80003070;
extern u8 D_80003080;
extern u8 D_80003090;
extern u8 D_800030A0;
extern u8 D_800030B0;
extern u8 D_800030C0;
extern u8 D_800030D0;
extern u8 D_800030E0;
extern u8 D_800030F0;
extern u8 D_80003100;
extern u8 D_80003110;
extern u8 D_80003120;
extern u8 D_80003130;
extern u8 D_80003140;
extern u8 D_80003150;
extern u8 D_80003160;
extern u8 D_80003170;
extern u8 D_80003180;
extern u8 D_80003190;
extern u8 D_800031A0;
extern u8 D_800031B0;
extern u8 D_800031C0;
extern u8 D_800031D0;
extern u8 D_800031E0;
extern u8 D_800031F0;
extern u8 D_80003200;
extern u8 D_80003210;
extern u8 D_80003220;
extern u8 D_80003230;
extern u8 D_80003240;
extern u8 D_80003250;
extern u8 D_80003260;
extern u8 D_80003270;
extern u8 D_80003280;
extern u8 D_80003290;
extern u8 D_8000329C;
extern u8 D_800032A8;
extern u8 D_800032B4;
extern u8 D_800032C0;
extern u8 D_800032D0;
extern u8 D_800032E0;
extern u8 D_800032F0;
extern u8 D_80003300;
extern u8 D_80003310;
extern u8 D_80003320;
extern u8 D_80003330;
extern u8 D_80003340;
extern u8 D_80003350;
extern u8 D_80003360;
extern u8 D_80003370;
extern u8 D_80003380;
extern u8 D_80003390;
extern u8 D_800033A0;
extern u8 D_800033B0;
extern u8 D_800033C0;
extern u8 D_800033CC;
extern u8 D_800033D8;
extern u8 D_800033E4;
extern u8 D_800033F0;
extern u8 D_800033FC;
extern u8 D_80003408;
extern u8 D_80003414;
extern u8 D_80003420;
extern u8 D_80003430;
extern u8 D_8000343C;
extern u8 D_80003448;
extern u8 D_80003454;
extern u8 D_80003460;
extern u8 D_8000346C;
extern u8 D_80003478;
extern u8 D_80003484;
extern u8 D_80003490;
extern u8 D_8000349C;
extern u8 D_800034A8;
extern u8 D_800034B4;

/* Classifies an asset file name: writes its load kind to outKind and, for some assets, its flags to outFlags. Unknown names keep the defaults set at entry. */ s32 classifyAssetName(u8 *fileName, s32 *outKind, s32 *outFlags) {
    
    *outKind = 1;
    if ((strCompare(fileName, &D_80001B30) != 0) && (strCompare(fileName, &D_80001B3C) != 0) && (strCompare(fileName, &D_80001B48) != 0) && (strCompare(fileName, &D_80001B54) != 0) && (strCompare(fileName, &D_80001B60) != 0) && (strCompare(fileName, &D_80001B70) != 0) && (strCompare(fileName, &D_80001B7C) != 0) && (strCompare(fileName, &D_80001B88) != 0) && (strCompare(fileName, &D_80001B94) != 0) && (strCompare(fileName, &D_80001BA0) != 0) && (strCompare(fileName, &D_80001BAC) != 0) && (strCompare(fileName, &D_80001BB8) != 0) && (strCompare(fileName, &D_80001BC4) != 0) && (strCompare(fileName, &D_80001BD0) != 0) && (strCompare(fileName, &D_80001BE0) != 0) && (strCompare(fileName, &D_80001BF0) != 0) && (strCompare(fileName, &D_80001C04) != 0) && (strCompare(fileName, &D_80001C18) != 0) && (strCompare(fileName, &D_80001C2C) != 0) && (strCompare(fileName, &D_80001C3C) != 0) && (strCompare(fileName, &D_80001C4C) != 0) && (strCompare(fileName, &D_80001C5C) != 0) && (strCompare(fileName, &D_80001C6C) != 0) && (strCompare(fileName, &D_80001C78) != 0) && (strCompare(fileName, &D_80001C84) != 0) && (strCompare(fileName, &D_80001C90) != 0) && (strCompare(fileName, &D_80001C9C) != 0) && (strCompare(fileName, &D_80001CAC) != 0) && (strCompare(fileName, &D_80001CBC) != 0) && (strCompare(fileName, &D_80001CCC) != 0) && (strCompare(fileName, &D_80001CDC) != 0) && (strCompare(fileName, &D_80001CEC) != 0) && (strCompare(fileName, &D_80001CFC) != 0) && (strCompare(fileName, &D_80001D0C) != 0) && (strCompare(fileName, &D_80001D1C) != 0) && (strCompare(fileName, &D_80001D2C) != 0) && (strCompare(fileName, &D_80001D3C) != 0) && (strCompare(fileName, &D_80001D4C) != 0) && (strCompare(fileName, &D_80001D5C) != 0) && (strCompare(fileName, &D_80001D6C) != 0) && (strCompare(fileName, &D_80001D7C) != 0) && (strCompare(fileName, &D_80001D8C) != 0) && (strCompare(fileName, &D_80001D9C) != 0) && (strCompare(fileName, &D_80001DAC) != 0) && (strCompare(fileName, &D_80001DBC) != 0) && (strCompare(fileName, &D_80001DCC) != 0) && (strCompare(fileName, &D_80001DDC) != 0) && (strCompare(fileName, &D_80001DEC) != 0) && (strCompare(fileName, &D_80001DFC) != 0) && (strCompare(fileName, &D_80001E0C) != 0) && (strCompare(fileName, &D_80001E1C) != 0) && (strCompare(fileName, &D_80001E2C) != 0) && (strCompare(fileName, &D_80001E3C) != 0) && (strCompare(fileName, &D_80001E4C) != 0) && (strCompare(fileName, &D_80001E5C) != 0) && (strCompare(fileName, &D_80001E6C) != 0) && (strCompare(fileName, &D_80001E7C) != 0) && (strCompare(fileName, &D_80001E8C) != 0) && (strCompare(fileName, &D_80001E9C) != 0) && (strCompare(fileName, &D_80001EAC) != 0) && (strCompare(fileName, &D_80001EBC) != 0) && (strCompare(fileName, &D_80001ECC) != 0) && (strCompare(fileName, &D_80001EDC) != 0) && (strCompare(fileName, &D_80001EEC) != 0) && (strCompare(fileName, &D_80001EFC) != 0) && (strCompare(fileName, &D_80001F0C) != 0) && (strCompare(fileName, &D_80001F1C) != 0) && (strCompare(fileName, &D_80001F2C) != 0) && (strCompare(fileName, &D_80001F3C) != 0) && (strCompare(fileName, &D_80001F4C) != 0) && (strCompare(fileName, &D_80001F5C) != 0) && (strCompare(fileName, &D_80001F6C) != 0) && (strCompare(fileName, &D_80001F7C) != 0) && (strCompare(fileName, &D_80001F8C) != 0) && (strCompare(fileName, &D_80001F9C) != 0) && (strCompare(fileName, &D_80001FAC) != 0) && (strCompare(fileName, &D_80001FBC) != 0) && (strCompare(fileName, &D_80001FCC) != 0) && (strCompare(fileName, &D_80001FDC) != 0) && (strCompare(fileName, &D_80001FEC) != 0) && (strCompare(fileName, &D_80001FFC) != 0) && (strCompare(fileName, &D_8000200C) != 0) && (strCompare(fileName, &D_8000201C) != 0) && (strCompare(fileName, &D_8000202C) != 0) && (strCompare(fileName, &D_8000203C) != 0) && (strCompare(fileName, &D_8000204C) != 0) && (strCompare(fileName, &D_8000205C) != 0) && (strCompare(fileName, &D_8000206C) != 0) && (strCompare(fileName, &D_8000207C) != 0) && (strCompare(fileName, &D_8000208C) != 0) && (strCompare(fileName, &D_8000209C) != 0) && (strCompare(fileName, &D_800020A8) != 0) && (strCompare(fileName, &D_800020B4) != 0) && (strCompare(fileName, &D_800020C0) != 0) && (strCompare(fileName, &D_800020CC) != 0) && (strCompare(fileName, &D_800020D8) != 0) && (strCompare(fileName, &D_800020B4) != 0) && (strCompare(fileName, &D_800020E4) != 0) && (strCompare(fileName, &D_800020F4) != 0) && (strCompare(fileName, &D_80002104) != 0) && (strCompare(fileName, &D_80002114) != 0) && (strCompare(fileName, &D_8000209C) != 0) && (strCompare(fileName, &D_80002120) != 0) && (strCompare(fileName, &D_8000212C) != 0) && (strCompare(fileName, &D_8000213C) != 0) && (strCompare(fileName, &D_8000214C) != 0) && (strCompare(fileName, &D_8000215C) != 0) && (strCompare(fileName, &D_8000216C) != 0) && (strCompare(fileName, &D_8000217C) != 0) && (strCompare(fileName, &D_8000218C) != 0) && (strCompare(fileName, &D_8000219C) != 0) && (strCompare(fileName, &D_800021AC) != 0) && (strCompare(fileName, &D_800021BC) != 0) && (strCompare(fileName, &D_800021CC) != 0) && (strCompare(fileName, &D_800021DC) != 0) && (strCompare(fileName, &D_800021EC) != 0) && (strCompare(fileName, &D_800021FC) != 0) && (strCompare(fileName, &D_8000220C) != 0) && (strCompare(fileName, &D_8000221C) != 0) && (strCompare(fileName, &D_8000222C) != 0) && (strCompare(fileName, &D_8000223C) != 0) && (strCompare(fileName, &D_8000224C) != 0) && (strCompare(fileName, &D_8000225C) != 0) && (strCompare(fileName, &D_8000226C) != 0) && (strCompare(fileName, &D_8000227C) != 0) && (strCompare(fileName, &D_8000228C) != 0) && (strCompare(fileName, &D_8000229C) != 0) && (strCompare(fileName, &D_800022AC) != 0) && (strCompare(fileName, &D_800022BC) != 0) && (strCompare(fileName, &D_800022CC) != 0) && (strCompare(fileName, &D_800022DC) != 0) && (strCompare(fileName, &D_800022EC) != 0) && (strCompare(fileName, &D_800022FC) != 0) && (strCompare(fileName, &D_8000230C) != 0) && (strCompare(fileName, &D_8000231C) != 0) && (strCompare(fileName, &D_8000232C) != 0) && (strCompare(fileName, &D_8000233C) != 0) && (strCompare(fileName, &D_80002348) != 0) && (strCompare(fileName, &D_80002354) != 0) && (strCompare(fileName, &D_80002360) != 0) && (strCompare(fileName, &D_8000236C) != 0) && (strCompare(fileName, &D_80002378) != 0) && (strCompare(fileName, &D_80002384) != 0) && (strCompare(fileName, &D_80002394) != 0) && (strCompare(fileName, &D_800023A0) != 0) && (strCompare(fileName, &D_800023AC) != 0) && (strCompare(fileName, &D_800023B8) != 0) && (strCompare(fileName, &D_800023C4) != 0) && (strCompare(fileName, &D_800023D0) != 0) && (strCompare(fileName, &D_800023DC) != 0) && (strCompare(fileName, &D_800023E8) != 0) && (strCompare(fileName, &D_800023F4) != 0) && (strCompare(fileName, &D_80002400) != 0) && (strCompare(fileName, &D_80002408) != 0)) {
        if ((strCompare(fileName, &D_80002414) == 0) || (strCompare(fileName, &D_80002424) == 0) || (strCompare(fileName, &D_80002434) == 0)) {
            outKind = (s32 *)1;
        } else if ((strCompare(fileName, &D_80002444) != 0) && (strCompare(fileName, &D_80002450) != 0) && (strCompare(fileName, &D_8000245C) != 0) && (strCompare(fileName, &D_80002468) != 0) && (strCompare(fileName, &D_80002474) != 0) && (strCompare(fileName, &D_80002480) != 0) && (strCompare(fileName, &D_80002490) != 0) && (strCompare(fileName, &D_8000249C) != 0) && (strCompare(fileName, &D_800024A8) != 0) && (strCompare(fileName, &D_800024B8) != 0) && (strCompare(fileName, &D_800024C4) != 0) && (strCompare(fileName, &D_800024D0) != 0) && (strCompare(fileName, &D_800024DC) != 0) && (strCompare(fileName, &D_800024E8) != 0) && (strCompare(fileName, &D_800024F4) != 0) && (strCompare(fileName, &D_80002500) != 0) && (strCompare(fileName, &D_80002510) != 0) && (strCompare(fileName, &D_80002520) != 0) && (strCompare(fileName, &D_8000252C) != 0) && (strCompare(fileName, &D_80002538) != 0) && (strCompare(fileName, &D_80002548) != 0) && (strCompare(fileName, &D_80002554) != 0) && (strCompare(fileName, &D_80002560) != 0) && (strCompare(fileName, &D_8000256C) != 0) && (strCompare(fileName, &D_80002578) != 0) && (strCompare(fileName, &D_80002588) != 0) && (strCompare(fileName, &D_80002598) != 0) && (strCompare(fileName, &D_800025A8) != 0)) {
            if (strCompare(fileName, &D_800025B8) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_800025C4) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_800025D0) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_800025DC) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_800025E8) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_800025F4) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_80002600) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_8000260C) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_80002618) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_80002624) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_80002630) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_8000263C) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_80002648) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_80002654) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_80002660) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else if (strCompare(fileName, &D_8000266C) == 0) {
                *outKind = 0;
                *outFlags = 1;
            } else {
                if (strCompare(fileName, &D_80002678) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80002684) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80002690) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_8000269C) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800026A8) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, (u8 *)"pup006.n64") == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800026B4) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800026C0) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800026CC) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800026D8) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800026E4) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800026F0) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800026FC) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80002708) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80002714) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80002720) == 0) {
                    *outKind = 0;
                } else {
                    if ((strCompare(fileName, &D_8000272C) == 0) || (strCompare(fileName, &D_8000273C) == 0)) {
                        *outKind = 1;
                    } else if ((strCompare(fileName, &D_8000274C) != 0) && (strCompare(fileName, &D_80002758) != 0) && (strCompare(fileName, &D_80002764) != 0) && (strCompare(fileName, &D_80002770) != 0) && (strCompare(fileName, &D_8000277C) != 0) && (strCompare(fileName, &D_80002788) != 0) && (strCompare(fileName, &D_80002794) != 0) && (strCompare(fileName, &D_800027A0) != 0) && (strCompare(fileName, &D_800027AC) != 0) && (strCompare(fileName, &D_800027B8) != 0) && (strCompare(fileName, &D_800027C4) != 0) && (strCompare(fileName, &D_800027D4) != 0) && (strCompare(fileName, &D_800027E0) != 0) && (strCompare(fileName, &D_800027EC) != 0) && (strCompare(fileName, &D_800027F8) != 0) && (strCompare(fileName, &D_80002804) != 0) && (strCompare(fileName, &D_80002810) != 0) && (strCompare(fileName, &D_8000281C) != 0) && (strCompare(fileName, &D_80002828) != 0) && (strCompare(fileName, &D_80002834) != 0) && (strCompare(fileName, &D_80002844) != 0) && (strCompare(fileName, &D_80002850) != 0) && (strCompare(fileName, &D_8000285C) != 0) && (strCompare(fileName, &D_80002868) != 0) && (strCompare(fileName, &D_80002874) != 0) && (strCompare(fileName, &D_80002880) != 0) && (strCompare(fileName, &D_8000288C) != 0) && (strCompare(fileName, &D_80002898) != 0) && (strCompare(fileName, &D_800028A4) != 0) && (strCompare(fileName, &D_800028B4) != 0) && (strCompare(fileName, &D_800028C0) != 0) && (strCompare(fileName, &D_800028CC) != 0) && (strCompare(fileName, &D_800028D8) != 0) && (strCompare(fileName, &D_800028E4) != 0) && (strCompare(fileName, &D_800028F0) != 0) && (strCompare(fileName, &D_800028FC) != 0) && (strCompare(fileName, &D_80002908) != 0) && (strCompare(fileName, &D_80002914) != 0) && (strCompare(fileName, &D_80002920) != 0) && (strCompare(fileName, &D_8000292C) != 0) && (strCompare(fileName, &D_80002938) != 0) && (strCompare(fileName, &D_80002944) != 0) && (strCompare(fileName, &D_80002950) != 0) && (strCompare(fileName, &D_8000295C) != 0) && (strCompare(fileName, &D_80002968) != 0) && (strCompare(fileName, &D_80002974) != 0) && (strCompare(fileName, &D_8000297C) != 0) && (strCompare(fileName, &D_80002988) != 0) && (strCompare(fileName, &D_80002994) != 0) && (strCompare(fileName, &D_800029A0) != 0) && (strCompare(fileName, &D_800029AC) != 0) && (strCompare(fileName, &D_800029B8) != 0) && (strCompare(fileName, &D_800029C4) != 0) && (strCompare(fileName, &D_800029D0) != 0) && (strCompare(fileName, &D_800029DC) != 0) && (strCompare(fileName, &D_800029E8) != 0) && (strCompare(fileName, &D_800029F4) != 0) && (strCompare(fileName, &D_80002A00) != 0) && (strCompare(fileName, &D_80002A0C) != 0) && (strCompare(fileName, &D_80002A18) != 0) && (strCompare(fileName, &D_80002A24) != 0) && (strCompare(fileName, &D_80002A34) != 0)) {
                        if (strCompare(fileName, &D_80002A40) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002A50) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002A60) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002A70) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002A80) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002A90) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002AA0) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002AB0) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002AC0) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002AD0) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002AE0) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002AF0) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002B00) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002B10) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002B20) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002B30) == 0) {
                            *outKind = 0;
                            *outFlags = 1;
                        } else if (strCompare(fileName, &D_80002B40) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002B50) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002B60) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002B70) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002B80) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002B90) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002BA0) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002BB0) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002BC0) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002BD0) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002BE0) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002BF0) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002C00) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002C10) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002C20) == 0) {
                            *outKind = 0;
                        } else if (strCompare(fileName, &D_80002C30) == 0) {
                            *outKind = 0;
                        } else if ((strCompare(fileName, &D_80002C40) != 0) && (strCompare(fileName, &D_80002C48) != 0) && (strCompare(fileName, &D_80002C54) != 0) && (strCompare(fileName, &D_80002C60) != 0) && (strCompare(fileName, &D_80002C6C) != 0) && (strCompare(fileName, &D_80002C78) != 0) && (strCompare(fileName, &D_80002C84) != 0) && (strCompare(fileName, &D_80002C90) != 0) && (strCompare(fileName, &D_80002C9C) != 0) && (strCompare(fileName, &D_80002CA8) != 0) && (strCompare(fileName, &D_80002CB4) != 0) && (strCompare(fileName, &D_80002CC0) != 0) && (strCompare(fileName, &D_80002CCC) != 0) && (strCompare(fileName, &D_80002CD8) != 0) && (strCompare(fileName, &D_80002CE4) != 0) && (strCompare(fileName, &D_80002CF0) != 0) && (strCompare(fileName, &D_80002CFC) != 0) && (strCompare(fileName, &D_80002D08) != 0) && (strCompare(fileName, &D_80002D14) != 0) && (strCompare(fileName, &D_80002D24) != 0) && (strCompare(fileName, &D_80002D34) != 0) && (strCompare(fileName, &D_80002D44) != 0) && (strCompare(fileName, &D_80002D54) != 0) && (strCompare(fileName, &D_80002D64) != 0) && (strCompare(fileName, &D_80002D70) != 0) && (strCompare(fileName, &D_80002D80) != 0) && (strCompare(fileName, &D_80002D90) != 0) && (strCompare(fileName, &D_80002DA4) != 0) && (strCompare(fileName, &D_80002DB8) != 0) && (strCompare(fileName, &D_80002DCC) != 0) && (strCompare(fileName, &D_80002DDC) != 0) && (strCompare(fileName, &D_80002DEC) != 0) && (strCompare(fileName, &D_80002DFC) != 0) && (strCompare(fileName, &D_80002E0C) != 0) && (strCompare(fileName, &D_80002E1C) != 0) && (strCompare(fileName, &D_80002E2C) != 0) && (strCompare(fileName, &D_80002E38) != 0) && (strCompare(fileName, &D_80002E44) != 0) && (strCompare(fileName, &D_80002E50) != 0)) {
                            strCompare(fileName, &D_80002E5C);
                        }
                    }
                }
            }
        }
    }
    if (strCompare(fileName, &D_80002E6C) == 0) {
        *outKind = 0;
    } else if (strCompare(fileName, &D_80002E78) == 0) {
        *outKind = 0;
    } else if (strCompare(fileName, &D_80002E84) == 0) {
        *outKind = 0;
    } else {
        if (strCompare(fileName, &D_80002E90) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002EA0) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002EB0) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002EC0) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002ED0) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002EE0) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002EF0) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002F00) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002F10) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002F20) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002F30) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002F40) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002F50) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002F60) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002F70) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else if (strCompare(fileName, &D_80002F80) == 0) {
            *outKind = 0;
            *outFlags = 1;
        } else {
            if (strCompare(fileName, &D_80002F90) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80002FA0) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80002FB0) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80002FC0) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80002FD0) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80002FE0) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80002FF0) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80003000) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80003010) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80003020) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80003030) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80003040) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80003050) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80003060) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80003070) == 0) {
                *outKind = 0;
            } else if (strCompare(fileName, &D_80003080) == 0) {
                *outKind = 0;
            } else {
                if (strCompare(fileName, &D_80003090) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_800030A0) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_800030B0) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_800030C0) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_800030D0) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_800030E0) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_800030F0) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_80003100) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_80003110) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_80003120) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_80003130) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_80003140) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_80003150) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_80003160) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_80003170) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_80003180) == 0) {
                    *outKind = 0;
                    *outFlags = 1;
                } else if (strCompare(fileName, &D_80003190) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800031A0) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800031B0) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800031C0) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800031D0) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800031E0) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_800031F0) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80003200) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80003210) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80003220) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80003230) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80003240) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80003250) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80003260) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80003270) == 0) {
                    *outKind = 0;
                } else if (strCompare(fileName, &D_80003280) == 0) {
                    *outKind = 0;
                }
            }
        }
    }
    if ((strCompare(fileName, &D_80003290) != 0) && (strCompare(fileName, &D_8000329C) != 0) && (strCompare(fileName, &D_800032A8) != 0) && (strCompare(fileName, &D_800032B4) != 0) && (strCompare(fileName, &D_800032C0) != 0) && (strCompare(fileName, &D_800032D0) != 0) && (strCompare(fileName, &D_800032E0) != 0) && (strCompare(fileName, &D_800032F0) != 0) && (strCompare(fileName, &D_80003300) != 0) && (strCompare(fileName, &D_80003310) != 0) && (strCompare(fileName, &D_80003320) != 0) && (strCompare(fileName, &D_80003330) != 0) && (strCompare(fileName, &D_80003340) != 0) && (strCompare(fileName, &D_80003350) != 0) && (strCompare(fileName, &D_80003360) != 0) && (strCompare(fileName, &D_80003370) != 0) && (strCompare(fileName, &D_80003380) != 0) && (strCompare(fileName, &D_80003390) != 0) && (strCompare(fileName, &D_800033A0) != 0)) {
        strCompare(fileName, &D_800033B0);
    }
    if ((strCompare(fileName, &D_800033C0) != 0) && (strCompare(fileName, &D_800033CC) != 0) && (strCompare(fileName, &D_800033D8) != 0) && (strCompare(fileName, &D_800033E4) != 0)) {
        strCompare(fileName, &D_800033F0);
    }
    if ((strCompare(fileName, &D_800033FC) != 0) && (strCompare(fileName, &D_80003408) != 0) && (strCompare(fileName, &D_80003414) != 0)) {
        strCompare(fileName, &D_80003420);
    }
    if ((strCompare(fileName, &D_80003430) != 0) && (strCompare(fileName, &D_8000343C) != 0) && (strCompare(fileName, &D_80003448) != 0) && (strCompare(fileName, &D_80003454) != 0) && (strCompare(fileName, &D_80003460) != 0) && (strCompare(fileName, &D_8000346C) != 0) && (strCompare(fileName, &D_80003478) != 0) && (strCompare(fileName, &D_80003484) != 0) && (strCompare(fileName, &D_80003490) != 0) && (strCompare(fileName, &D_8000349C) != 0) && (strCompare(fileName, &D_800034A8) != 0)) {
        strCompare(fileName, &D_800034B4);
    }
    return 0;
}
