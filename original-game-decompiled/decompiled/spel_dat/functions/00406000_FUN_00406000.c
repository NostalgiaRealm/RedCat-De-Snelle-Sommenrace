
/* ==== FUN_00406000 @ 00406000 ==== 
 * signature: undefined __cdecl FUN_00406000(int param_1, undefined4 param_2)
 * body: 00406000-0040629c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00406000(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = DAT_005001f2;
  switch(param_2) {
  case 4:
    *(undefined4 *)((int)&DAT_004c9fa0 + param_1 * 0xe1) = DAT_004cad54;
    return;
  case 5:
    *(undefined4 *)((int)&DAT_004c9fa0 + param_1 * 0xe1) = _DAT_004cad58;
    return;
  case 6:
    *(undefined4 *)((int)&DAT_004c9fa0 + param_1 * 0xe1) = _DAT_004cad5c;
    return;
  case 8:
    *(undefined4 *)((int)&DAT_004c9fa0 + param_1 * 0xe1) = _DAT_004cad60;
    return;
  case 0xe:
    if (*(int *)((int)&DAT_004fef1c + DAT_0050018e * 0x8f) == 0) {
      *(undefined4 *)((int)&DAT_004a9268 + param_1 * 0x72) = 1;
      iVar4 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
LAB_00406173:
      FUN_004172f0(iVar4);
      *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 9;
      return;
    }
    if (*(int *)(&DAT_004c9f9c + param_1 * 0xe1) == 0xf) {
      *(int *)(&DAT_004c9f7c + param_1 * 0xe1) = *(int *)(&DAT_004c9f7c + param_1 * 0xe1) + 1;
      *(undefined4 *)(&DAT_004c9f9c + param_1 * 0xe1) = 0xe;
      if (iVar4 <= *(int *)(&DAT_004c9f7c + param_1 * 0xe1)) {
        iVar4 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
        *(undefined4 *)((int)&DAT_004a9268 + param_1 * 0x72) = 1;
        goto LAB_00406173;
      }
    }
    break;
  case 0xf:
    *(undefined4 *)(&DAT_004c9f9c + param_1 * 0xe1) = 0xf;
    return;
  case 0x35:
    pfVar1 = (float *)(DAT_00509728 + 0x98 + DAT_005005b0 * 0xc4);
    iVar3 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
    fVar2 = *pfVar1;
    iVar4 = DAT_00509728 + iVar3 * 0xc4;
    if (((fVar2 < *(float *)(DAT_00509728 + 0x90 + iVar3 * 0xc4)) &&
        (fVar2 < *(float *)(iVar4 + 0x94))) && (fVar2 < *(float *)(iVar4 + 0x98))) {
      *(float *)(iVar4 + 0x98) = *pfVar1;
    }
    iVar4 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
    *(float *)(DAT_00509728 + 0x98 + iVar4 * 0xc4) =
         *(float *)(DAT_00509728 + 0x98 + iVar4 * 0xc4) * 1.2;
    FUN_0040e2f0(param_1);
    return;
  case 0x3b:
    FUN_0040de20(param_1);
    return;
  case 0x3c:
    if ((&DAT_004c9fe4)[param_1 * 0xe1] != '\0') {
      *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 0;
      (&DAT_004c9fe4)[param_1 * 0xe1] = 0;
      return;
    }
    break;
  case 0x40:
    FUN_0040daf0(param_1);
    return;
  case 0x41:
    if ((&DAT_004ca009)[param_1 * 0xe1] != '\0') {
      (&DAT_004ca009)[param_1 * 0xe1] = 0;
      return;
    }
    break;
  case 0x43:
    FUN_004399b0(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
    return;
  case 0x44:
    FUN_00439a40();
  }
  return;
}


