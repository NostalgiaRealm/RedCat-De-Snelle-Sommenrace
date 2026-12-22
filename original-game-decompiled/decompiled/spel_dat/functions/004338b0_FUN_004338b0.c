
/* ==== FUN_004338b0 @ 004338b0 ==== 
 * signature: undefined __thiscall FUN_004338b0(void * this, int param_1)
 * body: 004338b0-00433919
 */

void __thiscall FUN_004338b0(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (0 < param_1) {
    *(undefined1 *)((int)this + 5) = 1;
  }
  if (param_1 < 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1;
    if (100 < param_1) {
      iVar3 = 100;
    }
  }
  uVar1 = FUN_004725c0(&DAT_005006f0,(byte *)s_MOTOR_004b42f4);
  uVar2 = FUN_004725c0(&DAT_005006f0,(byte *)s_MUSIC_004b42ec);
  FUN_00472c40(&DAT_005006f0,~(uVar1 | uVar2),iVar3);
  if (param_1 == 0) {
    FUN_00433590((int)this);
    *(undefined1 *)((int)this + 5) = 0;
  }
  return;
}


