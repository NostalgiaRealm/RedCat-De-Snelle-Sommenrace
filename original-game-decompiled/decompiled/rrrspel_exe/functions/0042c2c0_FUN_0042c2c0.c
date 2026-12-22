
/* ==== FUN_0042c2c0 @ 0042c2c0 ==== 
 * signature: undefined4 __cdecl FUN_0042c2c0(float param_1)
 * body: 0042c2c0-0042c98d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0042c2c0(float param_1)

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
  iVar5 = *(int *)(DAT_004e6030 + 0x18 + iVar7);
  iVar1 = *(int *)(DAT_004e6030 + 0x1c + iVar7);
  if (iVar5 != iVar1) {
    iVar4 = FUN_004086e0(iVar5,iVar1);
    iVar5 = *(int *)(DAT_004e6030 + 0x1c + iVar7);
    iVar1 = *(int *)(DAT_004e6030 + 0x18 + iVar7);
    if (iVar4 == 1) {
      iVar5 = FUN_004468f0(iVar1,iVar5);
      DAT_004dd368 = DAT_004dd368 + iVar5;
    }
    else {
      iVar5 = FUN_004468f0(iVar1,iVar5);
      DAT_004dd368 = DAT_004dd368 - iVar5;
    }
  }
  iVar5 = DAT_004e6030;
  lVar9 = __ftol();
  DAT_004dd32c = (undefined4)lVar9;
  iVar5 = iVar5 + iVar7;
  DAT_004dd33c = *(undefined4 *)(iVar5 + 0x18);
  iVar4 = *(int *)(iVar5 + 8);
  iVar1 = DAT_0050ce28 + iVar4 + 0x50 + iVar4 * 0xa8;
  DAT_004dd340 = *(undefined4 *)(DAT_0050ce28 + iVar4 + 0x50 + iVar4 * 0xa8);
  DAT_004dd344 = *(undefined4 *)(iVar1 + 4);
  DAT_004dd348 = *(undefined4 *)(iVar1 + 8);
  FUN_00443d90(iVar5);
  FUN_0042d4c0();
  FUN_0042be40();
  FUN_0042e590();
  __ftol();
  iVar5 = FUN_00414ba0();
  FUN_004160c0(&DAT_004dd2a8,iVar5);
  FUN_004467a0((int)param_1);
  if (DAT_004dd35c != 0) {
    FUN_00408730((int)DAT_004dd320);
    FUN_00418070(DAT_004dd320);
    iVar5 = DAT_0050ce28 + *(int *)((int)DAT_004dd320 * 0xb0 + 8 + DAT_004e6030) * 0xa9;
    fVar8 = (float10)FUN_00412b60((int)DAT_004dd320);
    *(float *)(iVar5 + 0x54) = (float)fVar8;
    *(undefined4 *)((int)DAT_004dd320 * 0xb0 + 0x7c + DAT_004e6030) = 0;
    *(undefined4 *)((int)DAT_004dd320 * 0xb0 + 0x80 + DAT_004e6030) = 0;
    DAT_004a9880 = 0;
    DAT_004a9884 = 0;
    *(undefined4 *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9 + 0x7c) = 0;
    return 1;
  }
  if (DAT_004dd350 == 0) {
    DAT_004a9880 = 0;
    DAT_004a9884 = 0;
    *(undefined4 *)((int)DAT_004dd320 * 0xb0 + 0x7c + DAT_004e6030) = 0;
    *(undefined4 *)((int)DAT_004dd320 * 0xb0 + 0x80 + DAT_004e6030) = 0;
    *(undefined4 *)((int)DAT_004dd320 * 0xb0 + 0x84 + DAT_004e6030) = 0;
    *(undefined4 *)((int)DAT_004dd320 * 0xb0 + 0x8c + DAT_004e6030) = 0;
    return 1;
  }
  if (DAT_004dcf34 != 0) {
    switch(DAT_004dc318) {
    case 1:
      FUN_0042c9b0(param_1);
      break;
    case 2:
      FUN_0042cdc0(param_1);
      break;
    case 3:
      FUN_0042d200(param_1);
      break;
    case 4:
      FUN_0042d350(param_1);
      break;
    default:
      FUN_00465b80(s__handle_player_car___s__d____Inv_00494e64);
    }
    __ftol();
    FUN_00424df0();
    switch(DAT_004dc318) {
    case 1:
    case 2:
      _DAT_004dd2e4 = 0x40400000;
      _DAT_004a9270 = 5.0;
      _DAT_004a91f0 = 25.0;
      break;
    case 3:
    case 4:
      _DAT_004dd2e4 = 0x40400000;
      _DAT_004a9270 = 3.0;
      _DAT_004a91f0 = 20.0;
    }
    if (DAT_004dcf88 == 0) {
      local_c = DAT_004dd178;
      FUN_00413be0((int)param_1,DAT_004dd178,DAT_004dd17c,(float)_DAT_004dd304);
    }
    else {
      __ftol();
      fVar8 = (float10)FUN_00472880();
      fVar3 = DAT_004dd178 - 30.0;
      fVar2 = (_DAT_004a91f0 - _DAT_004a9270) * (float)fVar8 + _DAT_004a9270;
      local_c = (DAT_004dd17c - 20.0) * 0.05;
      FUN_00467160(0,10,0x1ae,s__3_3f_00494e98);
      FUN_00410ae0(param_1,fVar3 * fVar2 * 0.00058177643,local_c);
    }
    if ((DAT_004dc318 == 4) && (DAT_004dc324 != 0)) {
      FUN_0043ca30(&DAT_004e5f60,DAT_004e5fb6,&local_c,&local_8,&local_4);
      if (DAT_004dc2e4 != -1) {
        if (0.0 <= (float)(int)local_c) {
          uVar10 = 0xffffffff;
          pvVar6 = *(void **)(DAT_004e5f18 + DAT_004dc2e4 * 4);
        }
        else {
          uVar10 = 1;
          pvVar6 = *(void **)(DAT_004e5f18 + DAT_004dc2e4 * 4);
        }
        FUN_00439b40(pvVar6,uVar10,0,0);
        lVar9 = __ftol();
        FUN_00439e30(*(void **)(DAT_004e5f18 + DAT_004dc2e4 * 4),-(int)lVar9);
      }
      if (DAT_004dc2e0 != -1) {
        if (0.0 <= (float)local_8) {
          uVar10 = 0xffffffff;
          pvVar6 = *(void **)(DAT_004e5f18 + DAT_004dc2e0 * 4);
        }
        else {
          uVar10 = 1;
          pvVar6 = *(void **)(DAT_004e5f18 + DAT_004dc2e0 * 4);
        }
        FUN_00439b40(pvVar6,0,uVar10,0);
        lVar9 = __ftol();
        FUN_00439e30(*(void **)(DAT_004e5f18 + DAT_004dc2e0 * 4),-(int)lVar9);
      }
      if (DAT_004dc2f0 != -1) {
        if ((DAT_004dd2f8 != 0) || (DAT_004dd2f4 != 0)) {
          if (*(float *)(DAT_004e6030 + 0x84 + iVar7) < 0.0) {
            uVar10 = 0xffffffff;
            pvVar6 = *(void **)(DAT_004e5f18 + DAT_004dc2f0 * 4);
          }
          else {
            uVar10 = 1;
            pvVar6 = *(void **)(DAT_004e5f18 + DAT_004dc2f0 * 4);
          }
          FUN_00439b40(pvVar6,0,uVar10,0);
        }
        lVar9 = __ftol();
        FUN_00439e30(*(void **)(DAT_004e5f18 + DAT_004dc2f0 * 4),(int)lVar9);
      }
    }
    FUN_00418070(param_1);
    FUN_00436190(&DAT_004e5ee8,0);
  }
  return 1;
}


