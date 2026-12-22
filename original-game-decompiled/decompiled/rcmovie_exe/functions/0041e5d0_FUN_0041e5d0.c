
/* ==== FUN_0041e5d0 @ 0041e5d0 ==== 
 * signature: undefined4 __stdcall FUN_0041e5d0(void)
 * body: 0041e5d0-0041e63f
 */

undefined4 FUN_0041e5d0(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  
  iVar6 = 0;
  if (DAT_0043e1d8 != 0) {
    puVar5 = (uint *)&DAT_0043e1d8;
    do {
      iVar3 = FUN_00413340(*puVar5);
      if (iVar3 != 0) {
        uVar2 = (&DAT_0043e1d8)[iVar6 * 2];
        if (uVar2 == 0) {
          return 0;
        }
        iVar6 = FUN_00413340(uVar2);
        while (iVar6 != 0) {
          FUN_0040a8cd();
          iVar6 = FUN_00413340(uVar2);
        }
        uVar4 = FUN_0041e640(uVar2);
        return uVar4;
      }
      puVar1 = puVar5 + 2;
      puVar5 = puVar5 + 2;
      iVar6 = iVar6 + 1;
    } while (*puVar1 != 0);
  }
  return 0;
}


