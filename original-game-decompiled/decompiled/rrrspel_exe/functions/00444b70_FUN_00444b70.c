
/* ==== FUN_00444b70 @ 00444b70 ==== 
 * signature: undefined __cdecl FUN_00444b70(int param_1, int param_2)
 * body: 00444b70-00444cb2
 */

void __cdecl FUN_00444b70(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  iVar5 = -1;
  if (0 < DAT_004e6034) {
    do {
      if (*(char *)(iVar3 + DAT_004e6040) == '\x01') {
        iVar5 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004e6034);
  }
  bVar2 = FUN_0044a710(param_1,param_2,&param_2,&param_1,&local_8,&local_4);
  iVar3 = 0;
  if (-1 < iVar5) {
    iVar6 = 0;
    iVar4 = DAT_004e6030;
    do {
      if (*(int *)(iVar4 + 0x34 + iVar6) != 0) {
        if ((iVar6 < 0) || (DAT_004e6034 <= iVar3)) {
          FUN_00465b80(s__s__d____T_ARRAY__get_used___ill_0048e5b0);
          iVar4 = DAT_004e6030;
        }
        if (*(char *)(iVar3 + DAT_004e6040) != '\0') {
          iVar1 = *(int *)(iVar4 + 0x18 + iVar6);
          if (((param_2 <= iVar1) && (iVar1 <= param_1)) && (*(int *)(iVar4 + 0x2c + iVar6) != 0)) {
            if (*(int *)(iVar4 + 0x24 + iVar6) != -1) {
              FUN_004460e0(iVar3);
              iVar4 = DAT_004e6030;
            }
            FUN_00444430(iVar4 + iVar6);
            iVar4 = DAT_004e6030;
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar1 = *(int *)(iVar4 + 0x18 + iVar6), local_8 <= iVar1)) &&
             ((iVar1 <= local_4 && (*(int *)(iVar4 + 0x2c + iVar6) != 0)))) {
            if (*(int *)(iVar4 + 0x24 + iVar6) != -1) {
              FUN_004460e0(iVar3);
              iVar4 = DAT_004e6030;
            }
            FUN_00444430(iVar4 + iVar6);
            iVar4 = DAT_004e6030;
          }
        }
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0xb0;
    } while (iVar3 <= iVar5);
  }
  return;
}


