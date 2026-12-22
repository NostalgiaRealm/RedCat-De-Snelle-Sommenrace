
/* ==== FUN_0046ce40 @ 0046ce40 ==== 
 * signature: undefined __cdecl FUN_0046ce40(int param_1)
 * body: 0046ce40-0046cebd
 */

void __cdecl FUN_0046ce40(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_0046fe10((undefined *)DAT_005172d0);
  if (SVar1 < (uint)((int)DAT_005172cc + (4 - (int)DAT_005172d0))) {
    SVar1 = FUN_0046fe10((undefined *)DAT_005172d0);
    piVar2 = FUN_0046fc70(DAT_005172d0,SVar1 + 0x10);
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_005172cc = piVar2 + ((int)DAT_005172cc - (int)DAT_005172d0 >> 2);
    DAT_005172d0 = piVar2;
  }
  *DAT_005172cc = param_1;
  DAT_005172cc = DAT_005172cc + 1;
  return;
}


