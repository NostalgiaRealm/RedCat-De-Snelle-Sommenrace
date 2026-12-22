
/* ==== FUN_004512bd @ 004512bd ==== 
 * signature: undefined __thiscall FUN_004512bd(void * this)
 * body: 004512bd-004514b4
 */

void __thiscall FUN_004512bd(void *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  uint in_stack_00000048;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  int in_stack_00000068;
  int in_stack_0000006c;
  float local_c [3];
  
  fVar5 = in_stack_00000050 - in_stack_00000034;
  fVar2 = in_stack_00000054 - in_stack_00000038;
  fVar4 = in_stack_00000058 - in_stack_0000003c;
  fVar1 = *(float *)((int)this + 0x21c);
  fVar3 = SQRT(fVar4 * fVar4 + fVar2 * fVar2 + fVar5 * fVar5);
  if (fVar3 < (float)(int)fVar1) {
    if (fVar3 == 0.0) {
      in_stack_00000050 = 0.0;
      in_stack_00000054 = 1.0;
      in_stack_00000058 = 0.0;
    }
    else {
      in_stack_00000050 = fVar5 / fVar3;
      in_stack_00000054 = fVar2 / fVar3;
      in_stack_00000058 = fVar4 / fVar3;
    }
    lVar9 = __ftol();
    iVar8 = FUN_00451240(&stack0x00000050,local_c);
    lVar10 = FUN_004511d0((int)this,in_stack_00000048);
    iVar6 = ((100 - ((int)lVar9 * 100) / (int)fVar1) * in_stack_0000006c) / 100;
    uVar7 = FUN_00451190((int)this);
    if (uVar7 == 0) {
      FUN_00451080(this,in_stack_00000068,iVar6);
    }
    else {
      FUN_00450de0(this,iVar6);
    }
    FUN_00450f10(this,iVar8);
    FUN_00450e80(this,(int)lVar10);
  }
  else {
    in_stack_00000050 = fVar1;
    uVar7 = FUN_00451190((int)this);
    if (uVar7 != 0) {
      FUN_004510b0((int)this);
      return;
    }
  }
  return;
}


