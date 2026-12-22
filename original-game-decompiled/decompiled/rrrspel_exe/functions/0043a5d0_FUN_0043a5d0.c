
/* ==== FUN_0043a5d0 @ 0043a5d0 ==== 
 * signature: int __fastcall FUN_0043a5d0(int param_1)
 * body: 0043a5d0-0043a65b
 */

int __fastcall FUN_0043a5d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 < *(int *)(param_1 + 8)) {
    iVar3 = *(int *)(param_1 + 0x14);
    iVar2 = iVar1;
    do {
      if (*(char *)(iVar2 + iVar3) == '\0') goto LAB_0043a652;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 8));
  }
  iVar2 = 0;
  if (0 < iVar1) {
    iVar3 = *(int *)(param_1 + 0x14);
    do {
      if (*(char *)(iVar2 + iVar3) == '\0') {
LAB_0043a652:
        *(undefined1 *)(iVar2 + iVar3) = 1;
        *(int *)(param_1 + 0xc) = iVar2;
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  return -1;
}


