
/* ==== FUN_00418f40 @ 00418f40 ==== 
 * signature: undefined __cdecl FUN_00418f40(undefined4 param_1, float * param_2, float * param_3)
 * body: 00418f40-004190e2
 */

void __cdecl FUN_00418f40(undefined4 param_1,float *param_2,float *param_3)

{
  uint uVar1;
  void *this;
  int iVar2;
  float10 fVar3;
  
  FUN_00485460(s_GAME_INI_004aa268);
  uVar1 = FUN_004855d0(s_player_004aa278,&DAT_004aa274);
  FUN_00483530((byte *)s__s__d____Car__d_004aa2b0);
  this = (void *)FUN_00458130();
  iVar2 = FUN_004592e0(this,uVar1);
  FUN_00483530((byte *)s__s__d____Gluecar_004aa2f4);
  FUN_00457f80(iVar2);
  FUN_00483530((byte *)s__s__d____Wheel_coordinates__d_004aa338);
  FUN_00483530((byte *)s__s__d____Get_first_004aa388);
  fVar3 = FUN_00457f10(iVar2,0);
  *param_2 = (float)fVar3;
  FUN_00483530((byte *)s__s__d____Get_second_004aa3cc);
  fVar3 = FUN_00457f10(iVar2,1);
  param_2[1] = (float)fVar3;
  FUN_00483530((byte *)s__s__d____Get_third_004aa414);
  fVar3 = FUN_00457f10(iVar2,2);
  param_2[2] = (float)fVar3;
  FUN_00483530((byte *)s__s__d____Get_fourth_004aa458);
  fVar3 = FUN_00457f10(iVar2,3);
  *param_3 = (float)fVar3;
  FUN_00483530((byte *)s__s__d____Get_fifth_004aa4a0);
  fVar3 = FUN_00457f10(iVar2,4);
  param_3[1] = (float)fVar3;
  FUN_00483530((byte *)s__s__d____Get_sixth_004aa4e4);
  fVar3 = FUN_00457f10(iVar2,5);
  param_3[2] = (float)fVar3;
  FUN_00483530((byte *)s______Wheel_data_for_car__d___f____004aa4f8);
  return;
}


