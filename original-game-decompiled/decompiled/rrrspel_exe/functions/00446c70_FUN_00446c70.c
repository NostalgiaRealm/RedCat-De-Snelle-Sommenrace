
/* ==== FUN_00446c70 @ 00446c70 ==== 
 * signature: int __cdecl FUN_00446c70(int * param_1, int * param_2)
 * body: 00446c70-00446d51
 */

int __cdecl FUN_00446c70(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = DAT_004e7d38;
  if (DAT_004e7d3c == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
    iVar1 = DAT_004e7d38;
  }
  for (; iVar1 < DAT_004e7d34; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004e7d40) == '\0') goto LAB_00446d45;
  }
  iVar1 = 0;
  if (0 < DAT_004e7d38) {
    do {
      if (*(char *)(iVar1 + DAT_004e7d40) == '\0') goto LAB_00446d45;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e7d38);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  iVar1 = -1;
LAB_00446cff:
  FUN_004659d0(s_loading_chunk___d_0049b894);
  FUN_00446d80((void *)(DAT_004e7d30 + iVar1 * 0x984),param_1);
  FUN_00447430((void *)(DAT_004e7d30 + iVar1 * 0x984),param_2);
  return iVar1;
LAB_00446d45:
  *(undefined1 *)(iVar1 + DAT_004e7d40) = 1;
  DAT_004e7d38 = iVar1;
  goto LAB_00446cff;
}


