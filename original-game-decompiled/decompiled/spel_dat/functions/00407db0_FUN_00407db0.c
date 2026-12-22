
/* ==== FUN_00407db0 @ 00407db0 ==== 
 * signature: float10 __cdecl FUN_00407db0(int param_1)
 * body: 00407db0-00407eb4
 */

float10 __cdecl FUN_00407db0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_4;
  
  iVar4 = 0;
  iVar1 = (&DAT_004cad70)[param_1 * 9];
  local_4 = 100.0;
  iVar5 = *(int *)(DAT_00509728 + 0x24 + iVar1 * 0xc4) * 0x50;
  if (0 < *(int *)(iVar5 + 0x24 + DAT_0050b3e0)) {
    do {
      iVar2 = FUN_00468d80((void *)(iVar5 + DAT_0050b3e0),iVar4);
      if (iVar1 != iVar2) {
        iVar2 = iVar2 * 0xc4;
        iVar3 = DAT_005304e8 + *(int *)(iVar2 + 0xc + DAT_00509728) * 0xa9;
        fVar6 = FUN_00407ba0(param_1,*(float *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x54),
                             *(float *)(iVar3 + 0x58));
        if ((((float10)-1024.0 < fVar6) && (fVar6 < (float10)1024.0)) &&
           (*(float *)(iVar2 + 0x98 + DAT_00509728) < local_4)) {
          local_4 = *(float *)(iVar2 + 0x98 + DAT_00509728) - 3.0;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar5 + 0x24 + DAT_0050b3e0));
  }
  return (float10)local_4;
}


