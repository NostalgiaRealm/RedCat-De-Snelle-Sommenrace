
/* ==== FUN_0042af80 @ 0042af80 ==== 
 * signature: undefined __cdecl FUN_0042af80(undefined4 param_1)
 * body: 0042af80-0042b05f
 */

void __cdecl FUN_0042af80(undefined4 param_1)

{
  DAT_004dcf14 = param_1;
  switch(param_1) {
  case 0:
    DAT_004dcf38 = 0;
    DAT_004dcf34 = 1;
    DAT_004dd350 = 1;
    return;
  case 1:
    DAT_004dcf38 = 0;
    FUN_0041c430(2,FUN_0041c840,FUN_0041ca70,FUN_0041cb50);
    return;
  case 2:
    DAT_004dcf38 = 0;
    return;
  case 3:
    DAT_004dcf38 = 1;
    FUN_0041c430(4,FUN_0041af60,FUN_0041b070,FUN_0041b130);
    return;
  case 4:
    DAT_004dcf34 = 0;
    DAT_004dd350 = 0;
    DAT_004dcf10 = 0;
    return;
  case 6:
    DAT_004dcf38 = 1;
    FUN_0041c430(0xc,FUN_0041be30,FUN_0041c0b0,FUN_0041c1f0);
    return;
  case 8:
    DAT_004dcf38 = 1;
    FUN_0041c430(0xb,FUN_0041ada0,FUN_0041ae10,FUN_0041ae80);
  }
  return;
}


