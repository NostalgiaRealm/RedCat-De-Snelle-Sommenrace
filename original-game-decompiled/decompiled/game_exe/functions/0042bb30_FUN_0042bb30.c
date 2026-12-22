
/* ==== FUN_0042bb30 @ 0042bb30 ==== 
 * signature: undefined4 __cdecl FUN_0042bb30(float param_1)
 * body: 0042bb30-0042c1f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0042bb30(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  float10 fVar8;
  longlong lVar9;
  undefined4 uVar10;
  float local_c;
  int local_8;
  undefined4 local_4;
  
  iVar7 = (int)param_1 * 0xb0;
  iVar5 = *(int *)(DAT_004de6c8 + 0x18 + iVar7);
  iVar1 = *(int *)(DAT_004de6c8 + 0x1c + iVar7);
  if (iVar5 != iVar1) {
    iVar4 = FUN_00408620(iVar5,iVar1);
    iVar5 = *(int *)(DAT_004de6c8 + 0x1c + iVar7);
    iVar1 = *(int *)(DAT_004de6c8 + 0x18 + iVar7);
    if (iVar4 == 1) {
      iVar5 = FUN_00442c50(iVar1,iVar5);
      DAT_004d5c30 = DAT_004d5c30 + iVar5;
    }
    else {
      iVar5 = FUN_00442c50(iVar1,iVar5);
      DAT_004d5c30 = DAT_004d5c30 - iVar5;
    }
  }
  iVar5 = DAT_004de6c8;
  lVar9 = __ftol();
  DAT_004d5bf4 = (undefined4)lVar9;
  iVar5 = iVar5 + iVar7;
  DAT_004d5c04 = *(undefined4 *)(iVar5 + 0x18);
  iVar4 = *(int *)(iVar5 + 8);
  iVar1 = DAT_005054c0 + iVar4 + 0x50 + iVar4 * 0xa8;
  DAT_004d5c08 = *(undefined4 *)(DAT_005054c0 + iVar4 + 0x50 + iVar4 * 0xa8);
  DAT_004d5c0c = *(undefined4 *)(iVar1 + 4);
  DAT_004d5c10 = *(undefined4 *)(iVar1 + 8);
  FUN_004401f0(iVar5);
  FUN_0042cd30();
  FUN_0042b670();
  FUN_0042ddd0();
  __ftol();
  iVar5 = FUN_004148a0();
  FUN_00415c30(&DAT_004d5b70,iVar5);
  FUN_00442b00((int)param_1);
  if (DAT_004d5c24 != 0) {
    FUN_00408670((int)DAT_004d5be8);
    FUN_00417b00(DAT_004d5be8);
    iVar5 = DAT_005054c0 + *(int *)((int)DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
    fVar8 = (float10)FUN_00412890((int)DAT_004d5be8);
    *(float *)(iVar5 + 0x54) = (float)fVar8;
    *(undefined4 *)((int)DAT_004d5be8 * 0xb0 + 0x7c + DAT_004de6c8) = 0;
    *(undefined4 *)((int)DAT_004d5be8 * 0xb0 + 0x80 + DAT_004de6c8) = 0;
    DAT_004a2140 = 0;
    DAT_004a2144 = 0;
    *(undefined4 *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x7c) = 0;
    return 1;
  }
  if (DAT_004d5c18 == 0) {
    DAT_004a2140 = 0;
    DAT_004a2144 = 0;
    *(undefined4 *)((int)DAT_004d5be8 * 0xb0 + 0x7c + DAT_004de6c8) = 0;
    *(undefined4 *)((int)DAT_004d5be8 * 0xb0 + 0x80 + DAT_004de6c8) = 0;
    *(undefined4 *)((int)DAT_004d5be8 * 0xb0 + 0x84 + DAT_004de6c8) = 0;
    *(undefined4 *)((int)DAT_004d5be8 * 0xb0 + 0x8c + DAT_004de6c8) = 0;
    return 1;
  }
  if (DAT_004d57fc != 0) {
    switch(DAT_004d4be0) {
    case 1:
      FUN_0042c220(param_1);
      break;
    case 2:
      FUN_0042c630(param_1);
      break;
    case 3:
      FUN_0042ca70(param_1);
      break;
    case 4:
      FUN_0042cbc0(param_1);
      break;
    default:
      FUN_004611f0(s__handle_player_car___s__d____Inv_0048dd7c);
    }
    __ftol();
    FUN_00424860();
    switch(DAT_004d4be0) {
    case 1:
    case 2:
      _DAT_004d5bac = 0x40400000;
      _DAT_004a1b30 = 5.0;
      _DAT_004a1ab0 = 25.0;
      break;
    case 3:
    case 4:
      _DAT_004d5bac = 0x40400000;
      _DAT_004a1b30 = 3.0;
      _DAT_004a1ab0 = 20.0;
    }
    if (DAT_004d5850 == 0) {
      local_c = DAT_004d5a40;
      FUN_004138f0((int)param_1,DAT_004d5a40,DAT_004d5a44,(float)_DAT_004d5bcc);
    }
    else {
      __ftol();
      fVar8 = (float10)FUN_0046df10();
      fVar3 = DAT_004d5a40 - 30.0;
      fVar2 = (_DAT_004a1ab0 - _DAT_004a1b30) * (float)fVar8 + _DAT_004a1b30;
      local_c = (DAT_004d5a44 - 20.0) * 0.05;
      FUN_004627d0(0,10,0x1ae,s__3_3f_0048ddb0);
      FUN_00410850(param_1,fVar3 * fVar2 * 0.00058177643,local_c);
    }
    if ((DAT_004d4be0 == 4) && (DAT_004d4bec != 0)) {
      FUN_00438e90(&DAT_004de5f8,DAT_004de64e,&local_c,&local_8,&local_4);
      if (DAT_004d4bac != -1) {
        if (0.0 <= (float)(int)local_c) {
          uVar10 = 0xffffffff;
          pvVar6 = *(void **)(DAT_004de5b0 + DAT_004d4bac * 4);
        }
        else {
          uVar10 = 1;
          pvVar6 = *(void **)(DAT_004de5b0 + DAT_004d4bac * 4);
        }
        FUN_00435fa0(pvVar6,uVar10,0,0);
        lVar9 = __ftol();
        FUN_00436290(*(void **)(DAT_004de5b0 + DAT_004d4bac * 4),-(int)lVar9);
      }
      if (DAT_004d4ba8 != -1) {
        if (0.0 <= (float)local_8) {
          uVar10 = 0xffffffff;
          pvVar6 = *(void **)(DAT_004de5b0 + DAT_004d4ba8 * 4);
        }
        else {
          uVar10 = 1;
          pvVar6 = *(void **)(DAT_004de5b0 + DAT_004d4ba8 * 4);
        }
        FUN_00435fa0(pvVar6,0,uVar10,0);
        lVar9 = __ftol();
        FUN_00436290(*(void **)(DAT_004de5b0 + DAT_004d4ba8 * 4),-(int)lVar9);
      }
      if (DAT_004d4bb8 != -1) {
        if ((DAT_004d5bc0 != 0) || (DAT_004d5bbc != 0)) {
          if (*(float *)(DAT_004de6c8 + 0x84 + iVar7) < 0.0) {
            uVar10 = 0xffffffff;
            pvVar6 = *(void **)(DAT_004de5b0 + DAT_004d4bb8 * 4);
          }
          else {
            uVar10 = 1;
            pvVar6 = *(void **)(DAT_004de5b0 + DAT_004d4bb8 * 4);
          }
          FUN_00435fa0(pvVar6,0,uVar10,0);
        }
        lVar9 = __ftol();
        FUN_00436290(*(void **)(DAT_004de5b0 + DAT_004d4bb8 * 4),(int)lVar9);
      }
    }
    FUN_00417b00(param_1);
  }
  return 1;
}


