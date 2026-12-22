
/* ==== FUN_00402670 @ 00402670 ==== 
 * signature: undefined4 __cdecl FUN_00402670(int param_1, undefined4 param_2)
 * body: 00402670-00402712
 */

undefined4 __cdecl FUN_00402670(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = DAT_005005b0;
  iVar3 = 3;
  piVar2 = &DAT_004ca213;
  do {
    if (*piVar2 == -1) break;
    piVar2 = (int *)((int)piVar2 + 0xe1);
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x4cac9f);
  if (*(int *)((int)&DAT_004c9f70 + iVar3 * 0xe1) == -1) {
    *(int *)((int)&DAT_004c9f70 + iVar3 * 0xe1) = param_1;
    *(undefined4 *)((int)&DAT_004c9f74 + iVar3 * 0xe1) = 0x13;
    *(undefined4 *)(&DAT_004c9f78 + iVar3 * 0xe1) = uVar1;
    *(undefined4 *)(&DAT_004c9fa4 + iVar3 * 0xe1) = 6;
    *(undefined4 *)((int)&DAT_004c9f80 + iVar3 * 0xe1) = param_2;
    *(undefined4 *)(&DAT_004c9f90 + iVar3 * 0xe1) = 0;
    iVar3 = param_1 * 0xc4;
    *(uint *)(iVar3 + 4 + DAT_00509728) = *(uint *)(iVar3 + 4 + DAT_00509728) | 3;
    *(code **)(iVar3 + 0x50 + DAT_00509728) = FUN_00416610;
    return 1;
  }
  return 0;
}


