
/* ==== FUN_0042a8f0 @ 0042a8f0 ==== 
 * signature: undefined __cdecl FUN_0042a8f0(undefined4 param_1)
 * body: 0042a8f0-0042a9cf
 */

void __cdecl FUN_0042a8f0(undefined4 param_1)

{
  DAT_004d57dc = param_1;
  switch(param_1) {
  case 0:
    DAT_004d5800 = 0;
    DAT_004d57fc = 1;
    DAT_004d5c18 = 1;
    return;
  case 1:
    DAT_004d5800 = 0;
    FUN_0041bf40(2,FUN_0041c350,FUN_0041c580,FUN_0041c660);
    return;
  case 2:
    DAT_004d5800 = 0;
    return;
  case 3:
    DAT_004d5800 = 1;
    FUN_0041bf40(4,FUN_0041aa70,FUN_0041ab80,FUN_0041ac40);
    return;
  case 4:
    DAT_004d57fc = 0;
    DAT_004d5c18 = 0;
    DAT_004d57d8 = 0;
    return;
  case 6:
    DAT_004d5800 = 1;
    FUN_0041bf40(0xc,FUN_0041b940,FUN_0041bbc0,FUN_0041bd00);
    return;
  case 8:
    DAT_004d5800 = 1;
    FUN_0041bf40(0xb,FUN_0041a8b0,FUN_0041a920,FUN_0041a990);
  }
  return;
}


