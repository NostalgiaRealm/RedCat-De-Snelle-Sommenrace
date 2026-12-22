
/* ==== FUN_00448540 @ 00448540 ==== 
 * signature: undefined __thiscall FUN_00448540(void * this, int param_1)
 * body: 00448540-004487ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00448540(void *this,int param_1)

{
  undefined4 uVar1;
  char acStack_20 [16];
  CHAR aCStack_10 [16];
  
  FUN_00485460(s_GAME_INI_004b95d0);
  _DAT_0050024c = FUN_004855d0(s_PLAYER_004b95e4,s_League_004b95dc);
  if ((param_1 < 3) || (8 < param_1)) {
    FUN_00483730((byte *)s__s__d___Invalid_Group__d_Selecte_004b961c);
  }
  FUN_0048fe9b(acStack_20,0xd,(byte *)s_edu_d_ini_004b9644);
  FUN_00485460(acStack_20);
  FUN_00490062(aCStack_10,(byte *)s_KLASS1_004b9650);
  uVar1 = FUN_004855d0(aCStack_10,s_ADD1MAX_004b9658);
  *(undefined4 *)((int)this + 0x21) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_ADD2MAX_004b9660);
  *(undefined4 *)((int)this + 0x25) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_SUB1MAX_004b9668);
  *(undefined4 *)((int)this + 0x29) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_SUB2MAX_004b9670);
  *(undefined4 *)((int)this + 0x2d) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_MUL1MAX_004b9678);
  *(undefined4 *)((int)this + 0x31) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_MUL2MAX_004b9680);
  *(undefined4 *)((int)this + 0x35) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_DIV1MAX_004b9688);
  *(undefined4 *)((int)this + 0x39) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_DIV2MAX_004b9690);
  *(undefined4 *)((int)this + 0x3d) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_ADD1MIN_004b9698);
  *(undefined4 *)((int)this + 0x41) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_ADD2MIN_004b96a0);
  *(undefined4 *)((int)this + 0x45) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_SUB1MIN_004b96a8);
  *(undefined4 *)((int)this + 0x49) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_SUB2MIN_004b96b0);
  *(undefined4 *)((int)this + 0x4d) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_MUL1MIN_004b96b8);
  *(undefined4 *)((int)this + 0x51) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_MUL2MIN_004b96c0);
  *(undefined4 *)((int)this + 0x55) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_DIV1MIN_004b96c8);
  *(undefined4 *)((int)this + 0x59) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_DIV2MIN_004b96d0);
  *(undefined4 *)((int)this + 0x5d) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_ADD1DIV_004b96d8);
  *(undefined4 *)((int)this + 0x61) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_ADD2DIV_004b96e0);
  *(undefined4 *)((int)this + 0x65) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_SUB1DIV_004b96e8);
  *(undefined4 *)((int)this + 0x69) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_SUB2DIV_004b96f0);
  *(undefined4 *)((int)this + 0x6d) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_MUL1DIV_004b96f8);
  *(undefined4 *)((int)this + 0x71) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_MUL2DIV_004b9700);
  *(undefined4 *)((int)this + 0x75) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_DIV1DIV_004b9708);
  *(undefined4 *)((int)this + 0x79) = uVar1;
  uVar1 = FUN_004855d0(aCStack_10,s_DIV2DIV_004b9710);
  *(undefined4 *)((int)this + 0x7d) = uVar1;
  if (*(int *)((int)this + 0x31) + *(int *)((int)this + 0x29) + *(int *)((int)this + 0x21) +
      *(int *)((int)this + 0x39) == 0) {
    FUN_00483730((byte *)s__s__d___No_valid_calculation_dat_004b9748);
  }
  return;
}


