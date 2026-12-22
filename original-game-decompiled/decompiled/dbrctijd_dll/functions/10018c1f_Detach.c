
/* ==== CDC::Detach @ 10018c1f ==== 
 * signature: HDC__ * __thiscall Detach(CDC * this)
 * body: 10018c1f-10018c4f
 * note: Library Function - Single Match  public: struct HDC__ * __thiscall CDC::Detach(void)  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
 */

/* Library Function - Single Match
    public: struct HDC__ * __thiscall CDC::Detach(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

HDC__ * __thiscall CDC::Detach(CDC *this)

{
  HDC__ *pHVar1;
  int iVar2;
  
  pHVar1 = *(HDC__ **)(this + 4);
  if (pHVar1 != (HDC__ *)0x0) {
    iVar2 = FUN_10018b98();
    if (iVar2 != 0) {
      FUN_1001555b((void *)(iVar2 + 4),*(uint *)(this + 4));
    }
  }
  (**(code **)(*(int *)this + 0x14))();
  *(undefined4 *)(this + 4) = 0;
  return pHVar1;
}


