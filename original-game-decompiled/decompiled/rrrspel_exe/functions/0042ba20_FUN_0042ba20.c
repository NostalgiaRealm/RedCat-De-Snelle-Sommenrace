
/* ==== FUN_0042ba20 @ 0042ba20 ==== 
 * signature: undefined __stdcall FUN_0042ba20(void)
 * body: 0042ba20-0042bce3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ba20(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  iVar2 = DAT_004dd324;
  if (DAT_004dd308 != 0) {
    DAT_004dd324 = 6;
    iVar1 = FUN_00458e50(&DAT_004e5e00,s_mpolizei_00494d9c);
    iVar2 = DAT_004dd324;
    *(int *)((int)&DAT_0048a7fe + DAT_004dd324 * 0x12e) = iVar1;
  }
  if (DAT_004dcf5c == 0) {
    if (DAT_004dcfc4 == 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else if (DAT_004dcfc4 == 1) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  DAT_004dd320 = FUN_00414da0(iVar2,DAT_004dcf20 - DAT_004dd358,4,iVar1,1,FUN_0042c2c0,FUN_0042ddd0,
                              1);
  iVar2 = DAT_004dd324;
  if (DAT_004dd308 != 0) {
    iVar2 = 0;
  }
  FUN_00417d90(iVar2,DAT_004dd320);
  FUN_00445870(DAT_004dd320,
               *(undefined4 *)
                (DAT_0050ce28 + *(int *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030) * 0xa9 + 4),4,0,0,0
               ,0,0,0);
  iVar2 = FUN_00443db0((void *)(DAT_004dd320 * 0xb0 + DAT_004e6030),4);
  FUN_004361d0(&DAT_004e5ee8,0,iVar2);
  FUN_004521f4(DAT_0050ce28 + iVar2 * 0xa9);
  *(undefined4 *)(DAT_004dd320 * 0xb0 + 0x40 + DAT_004e6030) = 1;
  FUN_004659d0(s_cur___d__next___d_00494da8);
  FUN_00446050(DAT_004dd320);
  DAT_004dd178 = 0x41f00000;
  DAT_004dd17c = 0x41a00000;
  _DAT_004dd364 = 0;
  FUN_0042ea50();
  piVar3 = (int *)FUN_004721a0(s_CARS_DAT_00494dc0,&DAT_00494dbc);
  if (piVar3 == (int *)0x0) {
    FUN_00465b80(s__init_player_car___s__d____Could_00494dfc);
  }
  else {
    FUN_00472740(&DAT_004a9388,0x7c,10,piVar3);
    FUN_00472740(&DAT_004a9298,0x18,10,piVar3);
    FUN_00471fa0(piVar3);
  }
  fVar4 = FUN_004108b0();
  _DAT_004dd360 = (float)fVar4;
  FUN_0042d470();
  FUN_0042d4b0();
  FUN_0042bcf0();
  FUN_0042b880();
  return;
}


