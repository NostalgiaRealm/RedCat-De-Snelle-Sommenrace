
/* ==== FUN_100157eb @ 100157eb ==== 
 * signature: undefined __thiscall FUN_100157eb(void * this, int param_1)
 * body: 100157eb-1001586c
 */

void __thiscall FUN_100157eb(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    *(undefined **)this = PTR_DAT_1002bb78;
  }
  else {
    iVar2 = 0x40;
    if ((((param_1 < 0x41) || (iVar2 = 0x80, param_1 < 0x81)) || (iVar2 = 0x100, param_1 < 0x101))
       || (iVar2 = 0x200, param_1 < 0x201)) {
      piVar1 = FUN_1000d537();
      piVar1[2] = iVar2;
    }
    else {
      piVar1 = FUN_10015675(param_1 + 0xd);
      piVar1[2] = param_1;
    }
    *piVar1 = 1;
    *(undefined1 *)((int)piVar1 + param_1 + 0xc) = 0;
    piVar1[1] = param_1;
    *(int **)this = piVar1 + 3;
  }
  return;
}


