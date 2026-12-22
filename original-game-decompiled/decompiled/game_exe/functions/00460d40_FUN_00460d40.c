
/* ==== FUN_00460d40 @ 00460d40 ==== 
 * signature: undefined __thiscall FUN_00460d40(void * this, int param_1)
 * body: 00460d40-00460d78
 */

void __thiscall FUN_00460d40(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_00460dd0((int)this);
  uVar2 = *(undefined4 *)((int)this + 0x58);
  puVar1 = (undefined4 *)FUN_0045af80(DAT_00505b70,param_1);
  FUN_00460d80((void *)*puVar1,uVar2);
  return;
}


