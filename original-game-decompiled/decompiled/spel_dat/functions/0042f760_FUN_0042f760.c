
/* ==== FUN_0042f760 @ 0042f760 ==== 
 * signature: undefined __cdecl FUN_0042f760(undefined4 * param_1, undefined4 * param_2)
 * body: 0042f760-0042fb2a
 */

void __cdecl FUN_0042f760(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  double local_30 [2];
  float local_20;
  float local_1c;
  float local_18;
  float local_14 [4];
  
  FUN_00483530((byte *)s__>_Inverting_collision_structure_004b37a8);
  puVar4 = param_2;
  puVar5 = param_1;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00483530((byte *)s_Source__object1____d__object_2___004b37cc);
  param_1[2] = param_2[3];
  param_1[3] = param_2[2];
  pfVar2 = (float *)FUN_00405e60(local_30,(float)param_2[4] * 10.0,(float)param_2[5] * 10.0,
                                 (float)param_2[6] * 10.0);
  fVar1 = *pfVar2;
  local_1c = pfVar2[1];
  local_18 = pfVar2[2];
  local_20 = fVar1;
  FUN_00483530((byte *)s_Source__point_____f___f___f___004b37f4);
  FUN_00483530((byte *)s_Object1_y_angle____f__004b3814);
  lVar6 = __ftol();
  pfVar2 = (float *)FUN_0046df20((float *)local_30,fVar1,local_1c,local_18,(uint)lVar6);
  local_20 = *pfVar2;
  local_1c = pfVar2[1];
  local_18 = pfVar2[2];
  FUN_00483530((byte *)s_Rotating__vector_____f___f___f___004b382c);
  iVar3 = *(int *)(DAT_00509728 + 0xc + param_2[2] * 0xc4);
  local_20 = local_20 + *(float *)(DAT_005304e8 + iVar3 + 0x50 + iVar3 * 0xa8);
  iVar3 = DAT_005304e8 + iVar3 + iVar3 * 0xa8;
  local_1c = local_1c + *(float *)(iVar3 + 0x54);
  local_18 = local_18 + *(float *)(iVar3 + 0x58);
  FUN_00483530((byte *)s_Translating__position_____f___f__004b3850);
  iVar3 = *(int *)(DAT_00509728 + 0xc + param_2[3] * 0xc4);
  local_20 = local_20 - *(float *)(DAT_005304e8 + iVar3 + 0x50 + iVar3 * 0xa8);
  iVar3 = DAT_005304e8 + iVar3 + iVar3 * 0xa8;
  local_1c = local_1c - *(float *)(iVar3 + 0x54);
  local_18 = local_18 - *(float *)(iVar3 + 0x58);
  local_30[0] = (double)local_18;
  FUN_00483530((byte *)s_Translating__position2_____f___f_004b3890);
  lVar6 = __ftol();
  pfVar2 = (float *)FUN_0046df20(local_14,local_20,local_1c,local_18,(uint)lVar6);
  local_20 = *pfVar2;
  local_1c = pfVar2[1];
  local_18 = pfVar2[2];
  FUN_00483530((byte *)s_Rotating__angle____f__vector_____004b38d0);
  param_1[4] = local_20 * 0.1;
  param_1[5] = local_1c * 0.1;
  param_1[6] = local_18 * 0.1;
  return;
}


