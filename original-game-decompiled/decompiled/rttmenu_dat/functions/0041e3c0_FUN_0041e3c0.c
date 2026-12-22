
/* ==== FUN_0041e3c0 @ 0041e3c0 ==== 
 * signature: basic_string<char,std::char_traits<char>,std::allocator<char>_> * __thiscall FUN_0041e3c0(void * this, uint param_1, uint param_2)
 * body: 0041e3c0-0041e464
 */

basic_string<char,std::char_traits<char>,std::allocator<char>_> * __thiscall
FUN_0041e3c0(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (*(uint *)((int)this + 8) < param_1) {
    FUN_004485ec();
  }
  FUN_0041e490(this);
  if (*(int *)((int)this + 8) - param_1 < param_2) {
    param_2 = *(int *)((int)this + 8) - param_1;
  }
  if (param_2 != 0) {
    FUN_0041e810((undefined4 *)(*(int *)((int)this + 4) + param_1),
                 (undefined4 *)(*(int *)((int)this + 4) + param_1 + param_2),
                 (*(int *)((int)this + 8) - param_1) - param_2);
    uVar2 = *(int *)((int)this + 8) - param_2;
    uVar1 = FUN_004086e0(this,uVar2,'\0');
    if ((uVar1 & 0xff) != 0) {
      FUN_00408690(this,uVar2);
    }
  }
  return this;
}


