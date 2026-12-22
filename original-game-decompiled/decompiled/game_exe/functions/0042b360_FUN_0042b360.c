
/* ==== FUN_0042b360 @ 0042b360 ==== 
 * signature: undefined __stdcall FUN_0042b360(void)
 * body: 0042b360-0042b51d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042b360(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = DAT_004d5bec;
  if (DAT_004d5bd0 != 0) {
    DAT_004d5bec = 6;
    iVar1 = FUN_004544bc(&DAT_004de4c8,s_mpolizei_0048dcb4);
    iVar3 = DAT_004d5bec;
    *(int *)((int)&DAT_0048376e + DAT_004d5bec * 0x12a) = iVar1;
  }
  if (DAT_004d5824 == 0) {
    if (DAT_004d588c == 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else if (DAT_004d588c == 1) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  DAT_004d5be8 = FUN_00414a80(iVar3,DAT_004d57e8 - DAT_004d5c20,4,iVar1,1,FUN_0042bb30,FUN_0042d640,
                              1);
  iVar3 = DAT_004d5bec;
  if (DAT_004d5bd0 != 0) {
    iVar3 = 0;
  }
  FUN_004178d0(iVar3,DAT_004d5be8);
  FUN_00461040(s_cur___d__next___d_0048dcc0);
  FUN_004423c0(DAT_004d5be8);
  DAT_004d5a40 = 0x41f00000;
  DAT_004d5a44 = 0x41a00000;
  _DAT_004d5c2c = 0;
  FUN_0042e260();
  piVar2 = (int *)FUN_0046d830(s_CARS_DAT_0048dcd8,&DAT_0048dcd4);
  if (piVar2 == (int *)0x0) {
    FUN_004611f0(s__init_player_car___s__d____Could_0048dd14);
  }
  else {
    FUN_0046ddd0(&DAT_004a1c48,0x7c,10,piVar2);
    FUN_0046ddd0(&DAT_004a1b58,0x18,10,piVar2);
    FUN_0046d630(piVar2);
  }
  fVar4 = FUN_00410610();
  _DAT_004d5c28 = (float)fVar4;
  FUN_0042cce0();
  FUN_0042cd20();
  FUN_0042b520();
  FUN_0042b1c0();
  return;
}


