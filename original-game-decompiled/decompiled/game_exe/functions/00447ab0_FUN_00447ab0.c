
/* ==== FUN_00447ab0 @ 00447ab0 ==== 
 * signature: int __fastcall FUN_00447ab0(int param_1)
 * body: 00447ab0-00447b3b
 */

int __fastcall FUN_00447ab0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 < *(int *)(param_1 + 4)) {
    iVar3 = *(int *)(param_1 + 0x10);
    iVar2 = iVar1;
    do {
      if (*(char *)(iVar2 + iVar3) == '\0') goto LAB_00447b32;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 4));
  }
  iVar2 = 0;
  if (0 < iVar1) {
    iVar3 = *(int *)(param_1 + 0x10);
    do {
      if (*(char *)(iVar2 + iVar3) == '\0') {
LAB_00447b32:
        *(undefined1 *)(iVar2 + iVar3) = 1;
        *(int *)(param_1 + 8) = iVar2;
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  return -1;
}


