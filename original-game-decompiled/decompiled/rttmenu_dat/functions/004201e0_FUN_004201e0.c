
/* ==== FUN_004201e0 @ 004201e0 ==== 
 * signature: int __thiscall FUN_004201e0(void * this, undefined1 * param_1, undefined1 * param_2)
 * body: 004201e0-00420223
 */

int __thiscall FUN_004201e0(void *this,undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004199e0((int)this);
  FUN_004202d0(this,param_1,1,param_2);
  iVar2 = FUN_004199e0((int)this);
  return iVar2 + ((int)param_1 - iVar1 >> 4) * 0x10;
}


