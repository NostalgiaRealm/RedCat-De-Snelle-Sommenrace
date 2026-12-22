
/* ==== FUN_004434d0 @ 004434d0 ==== 
 * signature: undefined __thiscall FUN_004434d0(void * this, float * param_1)
 * body: 004434d0-00443589
 */

void __thiscall FUN_004434d0(void *this,float *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float local_58 [3];
  float local_4c [3];
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_00451e5c(local_58,param_1,(float *)((int)this + 0x24));
  local_58[1] = 0.0;
  local_4c[2] = -local_58[0];
  local_4c[0] = local_58[2];
  local_4c[1] = 0.0;
  FUN_00450f43(local_4c);
  FUN_00450f43(local_58);
  local_40[0] = *(undefined4 *)((int)this + 0x30);
  puVar2 = &DAT_00505518;
  puVar3 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_30 = *(undefined4 *)((int)this + 0x40);
  local_40[1] = local_40[0];
  local_40[2] = local_40[0];
  local_1c = *(undefined4 *)((int)this + 0x50);
  local_2c = local_30;
  local_28 = local_30;
  local_20 = local_1c;
  local_18 = local_1c;
  puVar2 = local_40;
  puVar3 = (undefined4 *)((int)this + 0x5c);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


