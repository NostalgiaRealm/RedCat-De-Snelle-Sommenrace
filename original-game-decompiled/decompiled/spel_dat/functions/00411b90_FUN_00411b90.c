
/* ==== FUN_00411b90 @ 00411b90 ==== 
 * signature: undefined4 __cdecl FUN_00411b90(int param_1, undefined4 * param_2)
 * body: 00411b90-00411bfa
 */

undefined4 __cdecl FUN_00411b90(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = param_1 * 0x50;
  puVar2 = param_2;
  if (*(int *)(iVar3 + 0x24 + DAT_0050b3e0) < 1) {
    *param_2 = 0xffffffff;
    return *(undefined4 *)(iVar3 + 0x24 + DAT_0050b3e0);
  }
  do {
    uVar1 = FUN_00468d80((void *)(iVar3 + DAT_0050b3e0),iVar4);
    *puVar2 = uVar1;
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar4 < *(int *)(iVar3 + 0x24 + DAT_0050b3e0));
  param_2[iVar4] = 0xffffffff;
  return *(undefined4 *)(iVar3 + 0x24 + DAT_0050b3e0);
}


