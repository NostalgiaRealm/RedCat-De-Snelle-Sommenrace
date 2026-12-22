
/* ==== FUN_00409790 @ 00409790 ==== 
 * signature: undefined4 __cdecl FUN_00409790(int param_1, int param_2)
 * body: 00409790-00409891
 */

undefined4 __cdecl FUN_00409790(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  float local_c [2];
  undefined4 local_4;
  
  iVar2 = FUN_00411b90(param_1,&DAT_004cb5e8);
  if ((0 < iVar2) && (iVar5 = 0, 0 < iVar2)) {
    piVar4 = &DAT_004cb5e8;
    iVar3 = DAT_00509728;
    do {
      if (*piVar4 != param_2) {
        piVar1 = (int *)(iVar3 + 0xc + *piVar4 * 0xc4);
        local_c[0] = *(float *)(*piVar1 * 0xa9 + DAT_005304e8 + 0x50);
        local_4 = *(undefined4 *)(DAT_005304e8 + *piVar1 * 0xa9 + 0x58);
        lVar6 = FUN_004012f0(param_2,local_c);
        iVar3 = DAT_00509728;
        if ((((int)lVar6 < 0x400) || (0xc00 < (int)lVar6)) &&
           (*(float *)(DAT_00509728 + 0x98 + *piVar4 * 0xc4) <
            *(float *)(DAT_00509728 + 0x98 + param_2 * 0xc4))) {
          return 1;
        }
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar2);
  }
  return 0;
}


