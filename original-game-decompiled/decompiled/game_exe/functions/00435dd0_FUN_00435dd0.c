
/* ==== FUN_00435dd0 @ 00435dd0 ==== 
 * signature: undefined __thiscall FUN_00435dd0(void * this, int param_1)
 * body: 00435dd0-00435e12
 */

void __thiscall FUN_00435dd0(void *this,int param_1)

{
  if (param_1 < 0) {
    FUN_004611f0(s__s__d____no_negative_gain_values_004916c4);
  }
  *(int *)((int)this + 0x30) = param_1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_00435d40(this,*(uint *)((int)this + 0x170) | 4);
  }
  return;
}


