
/* ==== FUN_0040faf0 @ 0040faf0 ==== 
 * signature: undefined __thiscall FUN_0040faf0(void * this, int param_1)
 * body: 0040faf0-0040fb28
 */

void __thiscall FUN_0040faf0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)((int)this + 0xdc);
  iVar2 = 3;
  do {
    if (*piVar1 == param_1) {
      FUN_00483730((byte *)s__s__d____A_racer_was_specified_m_004a735c);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


