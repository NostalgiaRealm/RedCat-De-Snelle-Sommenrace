
/* ==== FUN_0045cc27 @ 0045cc27 ==== 
 * signature: undefined __thiscall FUN_0045cc27(void * this, undefined4 param_1)
 * body: 0045cc27-0045ccae
 */

void __thiscall FUN_0045cc27(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_14 = *(undefined4 *)((int)this + 4);
  local_10 = *(undefined4 *)((int)this + 8);
  local_c = *(int *)((int)this + 4) + *(int *)((int)this + 0xc);
  local_8 = *(int *)((int)this + 8) + *(int *)((int)this + 0x10);
  iVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x30))
                    (*(undefined4 *)((int)this + 0x2c),1,&local_14,param_1);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d___D3DError_Clearing_z_buff_00498b74);
  }
  return;
}


