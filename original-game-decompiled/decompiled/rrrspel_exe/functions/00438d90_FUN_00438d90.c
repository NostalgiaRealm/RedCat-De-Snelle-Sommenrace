
/* ==== FUN_00438d90 @ 00438d90 ==== 
 * signature: undefined __thiscall FUN_00438d90(void * this, int param_1, int param_2)
 * body: 00438d90-00438f0a
 */

void __thiscall FUN_00438d90(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_24 [16];
  CHAR local_14 [20];
  
  if ((param_1 < 3) || (8 < param_1)) {
    FUN_00465b80(s__s__d___Invalid_Group__d_Selecte_0049899c);
  }
  FUN_00472b80(local_24,0xd,s_edu_d_ini_004989c4);
  FUN_00468cc0(local_24);
  iVar1 = FUN_00468e30(&DAT_004989dc,s_MAX_RACE_004989d0);
  if ((param_2 < 1) || (iVar1 < param_2)) {
    FUN_00465b80(s__s__d___Invalid_Race__d_Selected_00498a14);
  }
  FUN_00472b80(local_14,0x14,s_RACE__d_00498a3c);
  uVar2 = FUN_00468e30(local_14,&DAT_00498a44);
  *(undefined4 *)((int)this + 0x21) = uVar2;
  uVar2 = FUN_00468e30(local_14,&DAT_00498a4c);
  *(undefined4 *)((int)this + 0x25) = uVar2;
  uVar2 = FUN_00468e30(local_14,&DAT_00498a54);
  *(undefined4 *)((int)this + 0x29) = uVar2;
  uVar2 = FUN_00468e30(local_14,&DAT_00498a5c);
  *(undefined4 *)((int)this + 0x2d) = uVar2;
  uVar2 = FUN_00468e30(local_14,&DAT_00498a64);
  *(undefined4 *)((int)this + 0x31) = uVar2;
  uVar2 = FUN_00468e30(local_14,&DAT_00498a6c);
  *(undefined4 *)((int)this + 0x35) = uVar2;
  uVar2 = FUN_00468e30(local_14,&DAT_00498a74);
  *(undefined4 *)((int)this + 0x39) = uVar2;
  uVar2 = FUN_00468e30(local_14,&DAT_00498a7c);
  *(undefined4 *)((int)this + 0x3d) = uVar2;
  if (*(int *)((int)this + 0x39) + *(int *)((int)this + 0x31) + *(int *)((int)this + 0x29) +
      *(int *)((int)this + 0x21) == 0) {
    FUN_00465b80(s__s__d___No_valid_calculation_dat_00498ab4);
  }
  return;
}


