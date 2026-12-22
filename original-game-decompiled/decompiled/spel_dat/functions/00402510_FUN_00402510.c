
/* ==== FUN_00402510 @ 00402510 ==== 
 * signature: undefined4 __cdecl FUN_00402510(int param_1, int param_2)
 * body: 00402510-00402667
 */

undefined4 __cdecl FUN_00402510(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = 3;
  iVar2 = DAT_004cad50;
  if ((param_2 == DAT_005005b0) && (iVar2 = DAT_004cad4c, DAT_005001ca == 0)) {
    iVar2 = DAT_004cad48;
  }
  piVar3 = &DAT_004ca213;
  do {
    if (*piVar3 == -1) break;
    piVar3 = (int *)((int)piVar3 + 0xe1);
    iVar1 = iVar1 + 1;
  } while ((int)piVar3 < 0x4cac9f);
  if (*(int *)((int)&DAT_004c9f70 + iVar1 * 0xe1) == -1) {
    iVar4 = 0;
    piVar3 = &DAT_004ca21b;
    do {
      if (*piVar3 == param_2) {
        iVar4 = iVar4 + 1;
      }
      piVar3 = (int *)((int)piVar3 + 0xe1);
    } while ((int)piVar3 < 0x4caca7);
    if (iVar4 < iVar2) {
      *(int *)((int)&DAT_004c9f70 + iVar1 * 0xe1) = param_1;
      *(undefined4 *)((int)&DAT_004c9f74 + iVar1 * 0xe1) = 3;
      *(int *)(&DAT_004c9f78 + iVar1 * 0xe1) = param_2;
      *(undefined4 *)(&DAT_004c9fa4 + iVar1 * 0xe1) = 6;
      FUN_0041bb10(param_2);
      iVar1 = param_1 * 0xc4;
      *(uint *)(iVar1 + 4 + DAT_00509728) = *(uint *)(iVar1 + 4 + DAT_00509728) | 3;
      *(undefined4 *)(iVar1 + 0x30 + DAT_00509728) =
           *(undefined4 *)(DAT_00509728 + 0x30 + DAT_005005b0 * 0xc4);
      FUN_004120b0(param_1,1);
      iVar2 = FUN_00407900(param_1);
      if (-1 < iVar2) {
        iVar2 = FUN_00407900(param_1);
        *(uint *)(&DAT_004cad7c + iVar2 * 0x24) = *(uint *)(&DAT_004cad7c + iVar2 * 0x24) | 0x4000;
      }
      *(code **)(iVar1 + 0x4c + DAT_00509728) = FUN_00402180;
      *(undefined4 *)(iVar1 + 0x40 + DAT_00509728) = 0;
      *(code **)(iVar1 + 0x50 + DAT_00509728) = FUN_00416610;
      return 1;
    }
  }
  return 0;
}


