
/* ==== FUN_0044d4c0 @ 0044d4c0 ==== 
 * signature: undefined4 __thiscall FUN_0044d4c0(void * this, undefined4 * param_1, int param_2, int param_3, uint * param_4)
 * body: 0044d4c0-0044d52f
 */

undefined4 __thiscall
FUN_0044d4c0(void *this,undefined4 *param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar5;
  int iVar4;
  
  iVar1 = *(int *)((int)this + 4);
  if ((param_3 <= iVar1) && (-1 < param_3)) {
    iVar4 = param_2 + param_3;
    if (iVar1 < param_2 + param_3) {
      iVar4 = iVar1;
    }
    uVar3 = iVar4 - param_3;
    if (uVar3 != 0) {
      puVar5 = (undefined4 *)(*(int *)((int)this + 8) + param_3);
      for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_1 = *puVar5;
        puVar5 = puVar5 + 1;
        param_1 = param_1 + 1;
      }
      for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)param_1 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = uVar3;
    }
    return CONCAT31((int3)((uint)param_4 >> 8),1);
  }
  uVar3 = FUN_00449d60(s__s__d____Nothing_to_read_from____00475240);
  return uVar3 & 0xffffff00;
}


