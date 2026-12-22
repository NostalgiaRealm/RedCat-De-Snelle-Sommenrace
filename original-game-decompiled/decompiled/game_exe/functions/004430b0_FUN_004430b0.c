
/* ==== FUN_004430b0 @ 004430b0 ==== 
 * signature: undefined __thiscall FUN_004430b0(void * this, int * param_1)
 * body: 004430b0-00443252
 */

void __thiscall FUN_004430b0(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_8 = 0;
  FUN_0046ddd0((char *)((int)this + 0x24),4,1,param_1);
  FUN_0046ddd0((char *)((int)this + 0x28),4,1,param_1);
  FUN_0046ddd0((char *)((int)this + 0x2c),4,1,param_1);
  pcVar4 = (char *)((int)this + 0xec);
  iVar3 = 2;
  do {
    FUN_0046ddd0(pcVar4,4,1,param_1);
    pcVar4 = pcVar4 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar1 = (int *)((int)this + 0xe0);
  FUN_0046ddd0((char *)piVar1,4,1,param_1);
  iVar3 = 0;
  if (0 < *piVar1) {
    puVar2 = (undefined4 *)((int)this + 0xf4);
    do {
      FUN_0046ddd0((char *)&local_4,4,1,param_1);
      *puVar2 = local_4;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < *piVar1);
  }
  piVar1 = (int *)((int)this + 0xe4);
  FUN_0046ddd0((char *)piVar1,4,1,param_1);
  if (0xc < *piVar1) {
    FUN_004611f0(s__s__d____chunk_waypoint_left_ove_00494358);
  }
  iVar3 = 0;
  if (0 < *piVar1) {
    puVar2 = (undefined4 *)((int)this + 0x124);
    do {
      FUN_0046ddd0((char *)&local_8,4,1,param_1);
      *puVar2 = local_8;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < *piVar1);
  }
  piVar1 = (int *)((int)this + 0xe8);
  FUN_0046ddd0((char *)piVar1,4,1,param_1);
  if (0xc < *piVar1) {
    FUN_004611f0(s__s__d____chunk_waypoint_left_ove_00494358);
  }
  iVar3 = 0;
  if (0 < *piVar1) {
    puVar2 = (undefined4 *)((int)this + 0x154);
    do {
      FUN_0046ddd0((char *)&local_8,4,1,param_1);
      *puVar2 = local_8;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < *piVar1);
  }
  *(undefined4 *)((int)this + 0x20) = 1;
  return;
}


