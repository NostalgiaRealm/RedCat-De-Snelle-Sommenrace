
/* ==== FUN_0042c1b0 @ 0042c1b0 ==== 
 * signature: undefined __cdecl FUN_0042c1b0(undefined4 param_1, int param_2)
 * body: 0042c1b0-0042c2be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042c1b0(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    FUN_00450770(&DAT_004dd3d0,DAT_00494d8c);
    DAT_004dd314 = 0;
  }
  else {
    DVar1 = GetTickCount();
    if ((int)(DVar1 - DAT_004dd318) < 100) {
      return;
    }
    DAT_004dd318 = DVar1;
    if (0 < DAT_004dd334) {
      iVar2 = FUN_004506e0(&DAT_004dd3d0,DAT_00494d8c);
      uVar3 = FUN_00451190(iVar2);
      if ((uVar3 == 0) && (DAT_004dd314 == 0)) {
        FUN_00450740(&DAT_004dd3d0,DAT_00494d8c,0);
        DAT_004dd314 = 1;
      }
      DAT_004dd334 = DAT_004dd334 + -1;
      if (*(float *)(&DAT_0048a8ca + DAT_004dd324 * 0x12e) != 6.0) {
        _DAT_004dd1ac = *(undefined4 *)(&DAT_0048a8ca + DAT_004dd324 * 0x12e);
      }
      *(undefined4 *)(&DAT_0048a8ca + DAT_004dd324 * 0x12e) = 0x40c00000;
      DAT_004dd2f8 = 1;
      return;
    }
  }
  DAT_004dd2f8 = 0;
  *(undefined4 *)(&DAT_0048a8ca + DAT_004dd324 * 0x12e) = _DAT_004dd1ac;
  return;
}


