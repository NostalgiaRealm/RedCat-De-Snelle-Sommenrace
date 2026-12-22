
/* ==== FUN_00466a40 @ 00466a40 ==== 
 * signature: undefined __cdecl FUN_00466a40(int param_1, int param_2)
 * body: 00466a40-00466b82
 */

void __cdecl FUN_00466a40(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_EDI;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  iVar5 = -1;
  if (0 < DAT_0050972c) {
    do {
      if (*(char *)(DAT_00509738 + iVar3) == '\x01') {
        iVar5 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0050972c);
  }
  bVar2 = FUN_0046c180(param_1,param_2,(int)&param_2,&param_1,&local_8,&local_4,unaff_EDI);
  iVar3 = 0;
  if (-1 < iVar5) {
    iVar6 = 0;
    iVar4 = DAT_00509728;
    do {
      if (*(int *)(iVar6 + 0x3c + iVar4) != 0) {
        if ((iVar6 < 0) || (DAT_0050972c <= iVar3)) {
          FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
          iVar4 = DAT_00509728;
        }
        if (*(char *)(DAT_00509738 + iVar3) != '\0') {
          iVar1 = *(int *)(iVar6 + 0x1c + iVar4);
          if (((param_2 <= iVar1) && (iVar1 <= param_1)) && (*(int *)(iVar6 + 0x34 + iVar4) != 0)) {
            if (*(int *)(iVar6 + 0x28 + iVar4) != -1) {
              FUN_00467b30(iVar3);
              iVar4 = DAT_00509728;
            }
            FUN_00466230((void *)(iVar6 + iVar4));
            iVar4 = DAT_00509728;
          }
          if (((CONCAT31(extraout_var,bVar2) != 0) &&
              (iVar1 = *(int *)(iVar6 + 0x1c + iVar4), local_8 <= iVar1)) &&
             ((iVar1 <= local_4 && (*(int *)(iVar6 + 0x34 + iVar4) != 0)))) {
            if (*(int *)(iVar6 + 0x28 + iVar4) != -1) {
              FUN_00467b30(iVar3);
              iVar4 = DAT_00509728;
            }
            FUN_00466230((void *)(iVar6 + iVar4));
            iVar4 = DAT_00509728;
          }
        }
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0xc4;
    } while (iVar3 <= iVar5);
  }
  return;
}


