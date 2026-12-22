
/* ==== FUN_0040d55d @ 0040d55d ==== 
 * signature: undefined FUN_0040d55d(void)
 * body: 0040d55d-0040d55f
 */

void FUN_0040d55d(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (DAT_00411624 != 0) {
    puStack_18 = (undefined1 *)0x40d57d;
    piVar1 = (int *)FUN_0040bc28(DAT_00411624);
    pcStack_1c = thunk_FUN_00402e18;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    iVar3 = piVar1[2] + -1;
    puStack_18 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_0040b9c0(piVar1,iVar3);
        if (piVar2[1] == param_1) {
          FUN_0040b904(piVar1,iVar3);
          FUN_004029a4(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x40d5de;
    pcStack_1c = (code *)0x40d5d6;
    FUN_0040bc3c(DAT_00411624);
    return;
  }
  return;
}


