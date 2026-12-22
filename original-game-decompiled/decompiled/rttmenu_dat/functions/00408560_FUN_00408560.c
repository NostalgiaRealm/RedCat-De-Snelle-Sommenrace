
/* ==== FUN_00408560 @ 00408560 ==== 
 * signature: undefined __thiscall FUN_00408560(void * this, char param_1)
 * body: 00408560-00408611
 */

void __thiscall FUN_00408560(void *this,char param_1)

{
  char *pcVar1;
  
  if ((param_1 != '\0') && (*(int *)((int)this + 4) != 0)) {
    pcVar1 = (char *)FUN_00408820(*(int *)((int)this + 4));
    if ((*pcVar1 == '\0') || (pcVar1 = (char *)FUN_00408820(*(int *)((int)this + 4)), *pcVar1 == -1)
       ) {
      FUN_0041dbf0((LPVOID)(*(int *)((int)this + 4) + -1));
    }
    else {
      pcVar1 = (char *)FUN_00408820(*(int *)((int)this + 4));
      *pcVar1 = *pcVar1 + -1;
    }
  }
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  return;
}


