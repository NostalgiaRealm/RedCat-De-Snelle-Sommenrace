
/* ==== FUN_0046b8e0 @ 0046b8e0 ==== 
 * signature: undefined4 __cdecl FUN_0046b8e0(int param_1)
 * body: 0046b8e0-0046b96a
 */

undefined4 __cdecl FUN_0046b8e0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  iVar2 = param_1;
  if (DAT_0050b360 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (DAT_0050b338 < param_1)) {
    FUN_004611f0(s__s__d____sound_buffer_index_ille_0049cf78);
  }
  iVar2 = DAT_0050b344 + iVar2 * 0x44;
  if (*(int *)(iVar2 + 0x30) == 0) {
    return 0;
  }
  piVar1 = *(int **)(iVar2 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&param_1);
  if (iVar2 != 0) {
    FUN_0046a930(iVar2);
    FUN_004611f0(s__s__d____sound_buffer_index_ille_0049cf00);
  }
  return unaff_ESI;
}


