# ps2Kit
  A Kit used in ps2br projects for making more easy the PS2 Development  

# Contents
  CMake Toolchains to compile for PS2
  Easy way to use PS2GL

# Installing
  ```bash
  make install
  ```

# Usage
  ```c
  #include <GL/gl.h>
  #include <ps2Kit.h>

  int main (void)
  {
      PS2GL_Renderer *renderer = PS2Kit_InitPS2GL ();

      while (1)
      {
          glClear (GL_COLOR_BUFFER_BIT);
          /* ... draw ... */
          PS2Kit_SwapBuffers (renderer);
      }

      PS2Kit_Shutdown ();
  }
  ```
  Link with `ps2Kit ps2gl gskit_toolkit gskit dmakit m`.
