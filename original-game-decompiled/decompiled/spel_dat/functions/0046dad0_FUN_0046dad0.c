
/* ==== FUN_0046dad0 @ 0046dad0 ==== 
 * signature: int __fastcall FUN_0046dad0(int param_1)
 * body: 0046dad0-0046db5b
 */

int __fastcall FUN_0046dad0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 < *(int *)(param_1 + 4)) {
    iVar3 = *(int *)(param_1 + 0x10);
    iVar2 = iVar1;
    do {
      if (*(char *)(iVar3 + iVar2) == '\0') goto LAB_0046db52;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 4));
  }
  iVar2 = 0;
  if (0 < iVar1) {
    iVar3 = *(int *)(param_1 + 0x10);
    do {
      if (*(char *)(iVar3 + iVar2) == '\0') {
LAB_0046db52:
        *(undefined1 *)(iVar3 + iVar2) = 1;
        *(int *)(param_1 + 8) = iVar2;
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  return -1;
}


