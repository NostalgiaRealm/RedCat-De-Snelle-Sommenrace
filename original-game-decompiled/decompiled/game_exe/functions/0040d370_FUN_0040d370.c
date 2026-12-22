
/* ==== FUN_0040d370 @ 0040d370 ==== 
 * signature: undefined __cdecl FUN_0040d370(float param_1)
 * body: 0040d370-0040d4ae
 */

void __cdecl FUN_0040d370(float param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  longlong lVar4;
  float local_c [2];
  undefined4 local_4;
  
  iVar2 = (int)param_1 * 0x6c;
  *(undefined4 *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 0x38 + DAT_004de6c8) = 0;
  local_c[0] = *(float *)(DAT_005054c0 +
                          *(int *)(*(int *)(&DAT_004a0a30 + iVar2) * 0xb0 + 8 + DAT_004de6c8) * 0xa9
                         + 0x50);
  local_4 = *(undefined4 *)
             (DAT_005054c0 +
              *(int *)(*(int *)(&DAT_004a0a30 + iVar2) * 0xb0 + 8 + DAT_004de6c8) * 0xa9 + 0x58);
  lVar4 = FUN_00401660((float)(&DAT_004a0a28)[(int)param_1 * 0x1b],local_c);
  if ((0x400 < (int)lVar4) && ((int)lVar4 < 0xc00)) {
    FUN_0040c780(param_1);
    *(undefined4 *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8) = 0x41200000;
    fVar3 = FUN_00442180(0x4de758);
    fVar1 = *(float *)(&DAT_004a0a3c + iVar2);
    *(float *)(&DAT_004a0a3c + iVar2) = (float)(fVar3 + (float10)fVar1);
    if ((float10)3.0 < fVar3 + (float10)fVar1) {
      *(undefined4 *)((&DAT_004a0a28)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8) = 0;
    }
  }
  FUN_00412940((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  FUN_00412770((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  FUN_00412650((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  return;
}


