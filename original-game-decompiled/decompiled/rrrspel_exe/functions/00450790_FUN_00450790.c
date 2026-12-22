
/* ==== FUN_00450790 @ 00450790 ==== 
 * signature: undefined __thiscall FUN_00450790(void * this, int param_1, float param_2, float param_3, float param_4)
 * body: 00450790-0045088d
 */

void __thiscall FUN_00450790(void *this,int param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStackY_78 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  if (((*(int *)((int)this + 4) == 0) || (param_1 < 0)) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_0044fc20((int)this);
    local_24 = 6.339442e-39;
    FUN_00465b80(s__s___d__Illegal_index_for_sound_s_0049ce68);
  }
  local_24 = *(float *)((int)this + 0x974);
  local_2c = local_24 * param_2;
  local_28 = local_24 * param_3;
  iVar1 = **(int **)(*(int *)((int)this + 4) + param_1 * 4);
  local_24 = local_24 * param_4;
  local_38 = *(undefined4 *)((int)this + 0x860);
  local_34 = *(undefined4 *)((int)this + 0x864);
  local_30 = *(undefined4 *)((int)this + 0x868);
  puVar3 = (undefined4 *)((int)this + 0x820);
  puVar4 = auStackY_78;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  (**(code **)(iVar1 + 4))();
  return;
}


