
/* ==== FUN_0040a580 @ 0040a580 ==== 
 * signature: undefined __cdecl FUN_0040a580(float * param_1)
 * body: 0040a580-0040a6a4
 */

void __cdecl FUN_0040a580(float *param_1)

{
  int *piVar1;
  int *piVar2;
  float10 fVar3;
  longlong lVar4;
  float local_c [2];
  undefined4 local_4;
  
  piVar2 = (int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
  *(undefined4 *)(DAT_00509728 + 0x40 + *(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1) * 0xc4) =
       0;
  piVar1 = (int *)(DAT_00509728 + 0xc + *(int *)(&DAT_004c9f78 + (int)param_1 * 0xe1) * 0xc4);
  local_c[0] = *(float *)(*piVar1 * 0xa9 + DAT_005304e8 + 0x50);
  local_4 = *(undefined4 *)(DAT_005304e8 + *piVar1 * 0xa9 + 0x58);
  lVar4 = FUN_004012f0(*piVar2,local_c);
  if ((0x400 < (int)lVar4) && ((int)lVar4 < 0xc00)) {
    FUN_00409a10(param_1);
    *(undefined4 *)(DAT_00509728 + 0x98 + *piVar2 * 0xc4) = 0x41200000;
    fVar3 = FUN_00464af0(0x509578);
    fVar3 = fVar3 + (float10)*(float *)(&DAT_004c9f84 + (int)param_1 * 0xe1);
    *(float *)(&DAT_004c9f84 + (int)param_1 * 0xe1) = (float)fVar3;
    if ((float10)3.0 < fVar3) {
      *(undefined4 *)(DAT_00509728 + 0x98 + *piVar2 * 0xc4) = 0;
    }
  }
  FUN_00412a30(*piVar2);
  FUN_00412840(*piVar2);
  FUN_00412720(*piVar2);
  return;
}


