
/* ==== FUN_0045a890 @ 0045a890 ==== 
 * signature: undefined __thiscall FUN_0045a890(void * this, int param_1, char param_2)
 * body: 0045a890-0045a8c5
 */

void __thiscall FUN_0045a890(void *this,int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 8);
  *(int *)((int)this + 8) = *(int *)this + param_1;
  if (param_2 != '\0') {
    iVar2 = *(int *)((int)this + 0xc) - *(int *)((int)this + 4);
    if (iVar2 != 0) {
      *(int *)((int)this + 0xc) =
           ((iVar1 - *(int *)this) * param_1) / iVar2 + *(int *)((int)this + 4);
    }
  }
  return;
}


