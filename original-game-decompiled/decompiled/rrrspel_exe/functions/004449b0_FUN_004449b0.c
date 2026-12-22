
/* ==== FUN_004449b0 @ 004449b0 ==== 
 * signature: undefined __cdecl FUN_004449b0(int param_1, float param_2)
 * body: 004449b0-00444aef
 */

void __cdecl FUN_004449b0(int param_1,float param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_10;
  int local_c;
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
  iVar3 = FUN_0044a790(param_1,(int)param_2,&local_10,&local_c,&local_8,&local_4);
  iVar6 = 0;
  if (-1 < iVar5) {
    iVar7 = 0;
    iVar4 = DAT_004e6030;
    do {
      if (*(int *)(iVar4 + 0x34 + iVar7) != 0) {
        if ((iVar7 < 0) || (DAT_004e6034 <= iVar6)) {
          FUN_00465b80(s__s__d____T_ARRAY__get_used___ill_0048e5b0);
          iVar4 = DAT_004e6030;
        }
        if (*(char *)(iVar6 + DAT_004e6040) != '\0') {
          iVar1 = *(int *)(iVar4 + 0x18 + iVar7);
          if ((((local_10 <= iVar1) && (iVar1 <= local_c)) || (*(int *)(iVar4 + 0x40 + iVar7) != 0))
             && (pcVar2 = *(code **)(iVar4 + 0x44 + iVar7), pcVar2 != (code *)0x0)) {
            (*pcVar2)(iVar6);
            iVar4 = DAT_004e6030;
          }
          if (((iVar3 != 0) && (*(int *)(iVar4 + 0x40 + iVar7) == 0)) &&
             ((iVar1 = *(int *)(iVar4 + 0x18 + iVar7), local_8 <= iVar1 &&
              ((iVar1 <= local_4 &&
               (pcVar2 = *(code **)(iVar4 + 0x44 + iVar7), pcVar2 != (code *)0x0)))))) {
            (*pcVar2)(iVar6);
            iVar4 = DAT_004e6030;
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xb0;
    } while (iVar6 <= iVar5);
  }
  FUN_00445100(param_1,param_2);
  return;
}


