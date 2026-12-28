/**
 * @file
 * @brief Demonstrates nested class declarations and usage.
 * @author Daxil Modi (daxmodi821@gmail.com)
 */

#include<iostream>
#include<vector>

class ParticleSystem {
    // nested class
    // why to use -> because sometimes we want to encapsulate the class beacause it would not be used by any other class
    struct Particle {
        float x{1.0};
        float y{2.0};
    };


    private:
        std::vector<Particle> m_particles;
};
