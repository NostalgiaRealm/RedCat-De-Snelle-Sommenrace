
/* ==== FUN_0040f1bc @ 0040f1bc ==== 
 * signature: undefined __cdecl FUN_0040f1bc(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 0040f1bc-0040f25f
 */

void __cdecl FUN_0040f1bc(undefined4 *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0040f191();
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d____Unable_to_allocate_new_D_00432f44);
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(DAT_0043d790 + iVar1 * 0xd8);
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    puVar2[3] = param_1[3];
  }
  FUN_0041f6f0((uint *)(DAT_0043d790 + 0x10 + iVar1 * 0xd8),param_2);
  FUN_0041f6f0((uint *)(DAT_0043d790 + 0x74 + iVar1 * 0xd8),param_3);
  DAT_00432bd0 = iVar1;
  return;
}


