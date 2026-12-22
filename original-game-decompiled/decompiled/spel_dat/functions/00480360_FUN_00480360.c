
/* ==== FUN_00480360 @ 00480360 ==== 
 * signature: int __stdcall FUN_00480360(void)
 * body: 00480360-0048040c
 */

int FUN_00480360(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00530b9c == 0) {
    FUN_00483730((byte *)s__s__d____viewport_array_not_init_004c4330);
  }
  iVar2 = DAT_00530b98;
  if (*(int *)(DAT_00530b98 + 0xc) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
  }
  iVar1 = *(int *)(iVar2 + 8);
  if (iVar1 < *(int *)(iVar2 + 4)) {
    iVar4 = *(int *)(iVar2 + 0x10);
    iVar3 = iVar1;
    do {
      if (*(char *)(iVar4 + iVar3) == '\0') goto LAB_00480403;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 4));
  }
  iVar3 = 0;
  if (0 < iVar1) {
    iVar4 = *(int *)(iVar2 + 0x10);
    do {
      if (*(char *)(iVar4 + iVar3) == '\0') {
LAB_00480403:
        *(undefined1 *)(iVar4 + iVar3) = 1;
        *(int *)(iVar2 + 8) = iVar3;
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  return -1;
}


