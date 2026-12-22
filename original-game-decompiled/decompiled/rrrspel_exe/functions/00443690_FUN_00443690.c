
/* ==== FUN_00443690 @ 00443690 ==== 
 * signature: int __cdecl FUN_00443690(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int param_11, undefined4 param_12)
 * body: 00443690-00443798
 */

int __cdecl
FUN_00443690(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12)

{
  int iVar1;
  
  iVar1 = DAT_004e6038;
  if (DAT_004e603c == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
    iVar1 = DAT_004e6038;
  }
  for (; iVar1 < DAT_004e6034; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004e6040) == '\0') goto LAB_0044378c;
  }
  iVar1 = 0;
  if (0 < DAT_004e6038) {
    do {
      if (*(char *)(iVar1 + DAT_004e6040) == '\0') goto LAB_0044378c;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e6038);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  iVar1 = -1;
LAB_00443722:
  FUN_00443c30((void *)(iVar1 * 0xb0 + DAT_004e6030),iVar1,param_1,param_2,param_3,param_4,param_5,
               param_6,param_7,param_8,param_9,param_10,param_11,param_12);
  return iVar1;
LAB_0044378c:
  *(undefined1 *)(iVar1 + DAT_004e6040) = 1;
  DAT_004e6038 = iVar1;
  goto LAB_00443722;
}


