
/* ==== FUN_00440db0 @ 00440db0 ==== 
 * signature: undefined __cdecl FUN_00440db0(int param_1, float param_2)
 * body: 00440db0-00440eef
 */

void __cdecl FUN_00440db0(int param_1,float param_2)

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
  if (0 < DAT_004de6cc) {
    do {
      if (*(char *)(iVar3 + DAT_004de6d8) == '\x01') {
        iVar5 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004de6cc);
  }
  iVar3 = FUN_00446130(param_1,(int)param_2,&local_10,&local_c,&local_8,&local_4);
  iVar6 = 0;
  if (-1 < iVar5) {
    iVar7 = 0;
    iVar4 = DAT_004de6c8;
    do {
      if (*(int *)(iVar4 + 0x34 + iVar7) != 0) {
        if ((iVar7 < 0) || (DAT_004de6cc <= iVar6)) {
          FUN_004611f0(s__s__d____T_ARRAY__get_used___ill_004874e0);
          iVar4 = DAT_004de6c8;
        }
        if (*(char *)(iVar6 + DAT_004de6d8) != '\0') {
          iVar1 = *(int *)(iVar4 + 0x18 + iVar7);
          if ((((local_10 <= iVar1) && (iVar1 <= local_c)) || (*(int *)(iVar4 + 0x40 + iVar7) != 0))
             && (pcVar2 = *(code **)(iVar4 + 0x44 + iVar7), pcVar2 != (code *)0x0)) {
            (*pcVar2)(iVar6);
            iVar4 = DAT_004de6c8;
          }
          if (((iVar3 != 0) && (*(int *)(iVar4 + 0x40 + iVar7) == 0)) &&
             ((iVar1 = *(int *)(iVar4 + 0x18 + iVar7), local_8 <= iVar1 &&
              ((iVar1 <= local_4 &&
               (pcVar2 = *(code **)(iVar4 + 0x44 + iVar7), pcVar2 != (code *)0x0)))))) {
            (*pcVar2)(iVar6);
            iVar4 = DAT_004de6c8;
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xb0;
    } while (iVar6 <= iVar5);
  }
  FUN_00441500(param_1,param_2);
  return;
}


