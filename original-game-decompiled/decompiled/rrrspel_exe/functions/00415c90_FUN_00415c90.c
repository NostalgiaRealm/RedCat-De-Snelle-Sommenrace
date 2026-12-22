
/* ==== FUN_00415c90 @ 00415c90 ==== 
 * signature: undefined __thiscall FUN_00415c90(void * this, undefined4 param_1, char * param_2)
 * body: 00415c90-00415eb4
 */

void __thiscall FUN_00415c90(void *this,undefined4 param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  CHAR local_70 [16];
  CHAR local_60 [32];
  byte local_40 [64];
  
  FUN_00468cc0(param_2);
  FUN_004721c0(local_60,&DAT_0048bff4);
  iVar2 = FUN_00468e30(local_60,s_NrGears_0048bffc);
  if ((iVar2 < 0) || (6 < iVar2)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  FUN_00445f10(iVar3,s__s___d__Incorrect_value_for_nr_o_0048c034);
  FUN_00445f10((uint)(*(int *)((int)this + 4) == 0),s__s___d__Gear_sounds_already_allo_0048c0bc);
  iVar3 = FUN_004718b0(iVar2 * 0x14);
  *(int *)((int)this + 4) = iVar3;
  FUN_00445f10((uint)(iVar3 != 0),s__s___d__Couldn_t_allocate_struct_0048c0e4);
  iVar3 = 0;
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      wsprintfA(local_70,&DAT_0048c14c,&DAT_0048c144,iVar3);
      FUN_00415b40(local_60,local_70,(undefined4 *)(*(int *)((int)this + 4) + iVar5));
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar3 < iVar2);
  }
  *(int *)this = iVar2;
  FUN_00415b40(local_60,s_Motor_0048c154,(undefined4 *)((int)this + 8));
  FUN_00468e70(local_60,s_Start_0048c15c,(LPSTR)local_40,0x3f);
  iVar2 = -1;
  pbVar6 = local_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  FUN_00445f10((uint)(iVar2 != -2),s__s___d__No_sound_type_name_found_0048c164);
  uVar4 = FUN_004509a0(&DAT_004dd3d0,local_40);
  *(undefined4 *)((int)this + 0x20) = uVar4;
  FUN_00468e70(local_60,s_SwitchGear_0048c1a0,(LPSTR)local_40,0x3f);
  iVar2 = -1;
  pbVar6 = local_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  FUN_00445f10((uint)(iVar2 != -2),s__s___d__No_sound_type_name_found_0048c1ac);
  uVar4 = FUN_004509a0(&DAT_004dd3d0,local_40);
  *(undefined4 *)((int)this + 0x24) = uVar4;
  uVar4 = FUN_00468e30(local_60,s_MinRpm_0048c1ec);
  *(undefined4 *)((int)this + 0x2c) = uVar4;
  uVar4 = FUN_00468e30(local_60,s_MaxRpm_0048c1f4);
  *(undefined4 *)((int)this + 0x30) = uVar4;
  uVar4 = FUN_00468e30(local_60,s_MinSpeed_0048c1fc);
  *(undefined4 *)((int)this + 0x34) = uVar4;
  uVar4 = FUN_00468e30(local_60,s_MaxSpeed_0048c208);
  *(undefined4 *)((int)this + 0x38) = uVar4;
  return;
}


