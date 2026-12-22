
/* ==== FUN_00417520 @ 00417520 ==== 
 * signature: undefined __thiscall FUN_00417520(void * this, undefined4 param_1, char * param_2)
 * body: 00417520-00417723
 */

void __thiscall FUN_00417520(void *this,undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  CHAR local_70 [16];
  CHAR local_60 [32];
  CHAR local_40 [64];
  
  FUN_00485460(param_2);
  FUN_00490062(local_60,&DAT_004a96fc);
  iVar2 = FUN_004855d0(local_60,s_NrGears_004a9704);
  if ((iVar2 < 0) || (6 < iVar2)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  FUN_00467970(iVar3,(byte *)s__s___d__Incorrect_value_for_nr_o_004a973c);
  FUN_00467970((uint)(*(int *)((int)this + 4) == 0),
               (byte *)s__s___d__Gear_sounds_already_allo_004a97c4);
  pvVar4 = operator_new(iVar2 * 0x14);
  *(void **)((int)this + 4) = pvVar4;
  FUN_00467970((uint)(pvVar4 != (void *)0x0),(byte *)s__s___d__Couldn_t_allocate_struct_004a97ec);
  iVar3 = 0;
  if (0 < iVar2) {
    iVar6 = 0;
    do {
      wsprintfA(local_70,&DAT_004a9854,&DAT_004a984c,iVar3);
      FUN_004173f0(local_60,local_70,(undefined4 *)(*(int *)((int)this + 4) + iVar6));
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0x14;
    } while (iVar3 < iVar2);
  }
  *(int *)this = iVar2;
  FUN_004173f0(local_60,s_Motor_004a985c,(undefined4 *)((int)this + 8));
  FUN_00485610(local_60,s_Start_004a9864,local_40,0x3f);
  iVar2 = -1;
  pcVar7 = local_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00467970((uint)(iVar2 != -2),(byte *)s__s___d__No_sound_type_name_found_004a986c);
  uVar5 = FUN_00472150(&DAT_005006f4,local_40);
  *(undefined4 *)((int)this + 0x20) = uVar5;
  FUN_00485610(local_60,s_SwitchGear_004a98a8,local_40,0x3f);
  iVar2 = -1;
  pcVar7 = local_40;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  FUN_00467970((uint)(iVar2 != -2),(byte *)s__s___d__No_sound_type_name_found_004a98b4);
  uVar5 = FUN_00472150(&DAT_005006f4,local_40);
  *(undefined4 *)((int)this + 0x24) = uVar5;
  uVar5 = FUN_004855d0(local_60,s_MinRpm_004a98f4);
  *(undefined4 *)((int)this + 0x2c) = uVar5;
  uVar5 = FUN_004855d0(local_60,s_MaxRpm_004a98fc);
  *(undefined4 *)((int)this + 0x30) = uVar5;
  uVar5 = FUN_004855d0(local_60,s_MinSpeed_004a9904);
  *(undefined4 *)((int)this + 0x34) = uVar5;
  uVar5 = FUN_004855d0(local_60,s_MaxSpeed_004a9910);
  *(undefined4 *)((int)this + 0x38) = uVar5;
  return;
}


