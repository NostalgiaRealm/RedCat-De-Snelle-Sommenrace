
/* ==== FUN_0040bdc0 @ 0040bdc0 ==== 
 * signature: undefined __thiscall FUN_0040bdc0(void * this, int param_1)
 * body: 0040bdc0-0040be0a
 */

void __thiscall FUN_0040bdc0(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)this = 0xffffffff;
  iVar2 = DAT_004d5be8;
  if (param_1 < 3) {
    iVar2 = (&DAT_004a0a28)[param_1 * 0x1b];
  }
  uVar1 = *(undefined4 *)(iVar2 * 0xb0 + 0x18 + DAT_004de6c8);
  *(undefined4 *)((int)this + 8) = 0xffffffff;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  return;
}


