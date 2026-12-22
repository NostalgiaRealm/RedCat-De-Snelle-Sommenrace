
/* ==== FUN_00420060 @ 00420060 ==== 
 * signature: undefined1 * __thiscall FUN_00420060(void * this, undefined1 * param_1)
 * body: 00420060-00420097
 */

undefined1 * __thiscall FUN_00420060(void *this,undefined1 *param_1)

{
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  return this;
}


