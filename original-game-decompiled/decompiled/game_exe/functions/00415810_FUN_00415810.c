
/* ==== FUN_00415810 @ 00415810 ==== 
 * signature: undefined __thiscall FUN_00415810(void * this, undefined4 param_1, char * param_2)
 * body: 00415810-00415a2d
 */

void __thiscall FUN_00415810(void *this,undefined4 param_1,char *param_2)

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
  
  FUN_00464330(param_2);
  FUN_0046d850(local_60,&DAT_00484f24);
  iVar2 = FUN_004644a0(local_60,s_NrGears_00484f2c);
  if ((iVar2 < 1) || (6 < iVar2)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  FUN_00442280(iVar3,s__s___d__Incorrect_value_for_nr_o_00484f64);
  FUN_00442280((uint)(*(int *)((int)this + 4) != 0),s__s___d__Gear_sounds_already_allo_00484fec);
  iVar3 = FUN_0046cf20(iVar2 * 0x14);
  *(int *)((int)this + 4) = iVar3;
  FUN_00442280((uint)(iVar3 == 0),s__s___d__Couldn_t_allocate_struct_00485014);
  iVar3 = 0;
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      wsprintfA(local_70,&DAT_0048507c,&DAT_00485074,iVar3);
      FUN_004156d0(local_60,local_70,(undefined4 *)(*(int *)((int)this + 4) + iVar5));
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar3 < iVar2);
  }
  *(int *)this = iVar2;
  FUN_004156d0(local_60,s_Motor_00485084,(undefined4 *)((int)this + 8));
  FUN_004644e0(local_60,s_Start_0048508c,(LPSTR)local_40,0x3f);
  iVar2 = -1;
  pbVar6 = local_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  FUN_00442280((uint)(iVar2 == -2),s__s___d__No_sound_type_name_found_00485094);
  uVar4 = FUN_0044c260(&DAT_004d5c98,local_40);
  *(undefined4 *)((int)this + 0x20) = uVar4;
  FUN_004644e0(local_60,s_SwitchGear_004850d0,(LPSTR)local_40,0x3f);
  iVar2 = -1;
  pbVar6 = local_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  FUN_00442280((uint)(iVar2 == -2),s__s___d__No_sound_type_name_found_004850dc);
  uVar4 = FUN_0044c260(&DAT_004d5c98,local_40);
  *(undefined4 *)((int)this + 0x24) = uVar4;
  uVar4 = FUN_004644a0(local_60,s_MinRpm_0048511c);
  *(undefined4 *)((int)this + 0x2c) = uVar4;
  uVar4 = FUN_004644a0(local_60,s_MaxRpm_00485124);
  *(undefined4 *)((int)this + 0x30) = uVar4;
  uVar4 = FUN_004644a0(local_60,s_MinSpeed_0048512c);
  *(undefined4 *)((int)this + 0x34) = uVar4;
  uVar4 = FUN_004644a0(local_60,s_MaxSpeed_00485138);
  *(undefined4 *)((int)this + 0x38) = uVar4;
  return;
}


