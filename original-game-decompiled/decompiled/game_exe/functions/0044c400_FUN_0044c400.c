
/* ==== FUN_0044c400 @ 0044c400 ==== 
 * signature: undefined __thiscall FUN_0044c400(void * this, undefined4 * param_1, float * param_2)
 * body: 0044c400-0044c49d
 */

void __thiscall FUN_0044c400(void *this,undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  
  fVar1 = *(float *)((int)this + 0x974);
  puVar5 = (undefined4 *)((int)this + 0x820);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  *(float *)((int)this + 0x850) = fVar1 * *(float *)((int)this + 0x850);
  *(float *)((int)this + 0x854) = *(float *)((int)this + 0x854) * *(float *)((int)this + 0x974);
  *(float *)((int)this + 0x858) = *(float *)((int)this + 0x858) * *(float *)((int)this + 0x974);
  fVar1 = *(float *)((int)this + 0x974);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *(float *)((int)this + 0x860) = *param_2 * fVar1;
  *(float *)((int)this + 0x864) = fVar2 * fVar1;
  *(float *)((int)this + 0x868) = fVar3 * fVar1;
  return;
}


