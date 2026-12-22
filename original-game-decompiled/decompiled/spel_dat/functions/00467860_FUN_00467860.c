
/* ==== FUN_00467860 @ 00467860 ==== 
 * signature: undefined __cdecl FUN_00467860(int param_1, int param_2)
 * body: 00467860-00467930
 */

void __cdecl FUN_00467860(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1 * 0xc4;
  iVar3 = *(int *)(iVar2 + 0x80 + DAT_00509728);
  if (9 < iVar3) {
    FUN_00483730((byte *)s__s__d____Illegal_amount_of_subob_004c0da0);
  }
  iVar4 = 0;
  if (0 < iVar3) {
    iVar3 = 0x58;
    do {
      iVar1 = iVar2 + DAT_00509728;
      if (*(int *)(iVar2 + 0x80 + DAT_00509728) <= iVar4) {
        FUN_00483730((byte *)s__s__d____Sub_object_not_yet_init_004c09d4);
      }
      iVar1 = *(int *)(iVar1 + iVar3);
      *(undefined1 *)(DAT_005304e8 + iVar1 * 0xa9 + 0x90) = 0;
      FUN_00473840(iVar1);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (iVar4 < param_2);
    *(undefined4 *)(iVar2 + 0x80 + DAT_00509728) = 0;
    return;
  }
  *(undefined4 *)(iVar2 + 0x80 + DAT_00509728) = 0;
  return;
}


