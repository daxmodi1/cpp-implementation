/**
 * @file
 * @brief Object-oriented C++ example for interface.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>

// i just want Irender to serve as template for OpenGL and Vulkan, so i will make it an interface by making all its methods pure virtual functions
class Irender {
    public:
        virtual void draw() = 0; // pure virtual function, making Irender an interface
        virtual void update() = 0;
        // this means i must implement both draw and update in the derived classes, otherwise they will also be abstract classes and cannot be instantiated
        virtual void extra() = 0; // if i want to call extra() from the base class pointer, i must also declare it as pure virtual function in the base class, otherwise it will give an error
};

class OpenGL : public Irender{
    public:
        void draw() override {
            std::cout << "OpenGL draw" << std::endl;
        }
        void update() override {
            std::cout << "OpenGL update" << std::endl;
        }
        void extra() {
            std::cout << "OpenGL extra" << std::endl;
        }
};

class Vulkan : public Irender{
    public:
        void draw() override{
            std::cout << "Vulkan draw" << std::endl;
        }  
        void update() override {
            std::cout << "Vulkan update" << std::endl;
        }
        void extra() {
            std::cout << "Vulkan extra" << std::endl;
        }
};
int main()
{
    Irender* render = new OpenGL();
    render->draw();
    render->update();
    render->extra(); // error: 'class Irender' has no member named 'extra' if we do not add the extra into base class also
    return 0;
}
