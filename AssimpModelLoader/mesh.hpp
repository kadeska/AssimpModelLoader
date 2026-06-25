#pragma once

#include <string>
#include <vector>

#define MAX_BONE_INFLUENCE 4

struct mVector
{
    float x, y, z;
};


struct Vertex {
    // position
    mVector Position;
    // normal
    mVector Normal;
    // texCoords
    mVector TexCoords;
    // tangent
    mVector Tangent;
    // bitangent
    mVector Bitangent;
    //bone indexes which will influence this vertex
    int m_BoneIDs[MAX_BONE_INFLUENCE];
    //weights from each bone
    float m_Weights[MAX_BONE_INFLUENCE];
};

struct Texture {
    unsigned int id;
    std::string type;
    std::string path;
};

class Mesh {
public:
    // mesh Data
    std::vector<Vertex>       vertices;
    std::vector<unsigned int> indices;
    std::vector<Texture>      textures;
    unsigned int VAO;

    // constructor
    Mesh(std::vector<Vertex> vertices, std::vector<unsigned int> indices, std::vector<Texture> textures)
    {
        this->vertices = vertices;
        this->indices = indices;
        this->textures = textures;
    }

private:
    // render data 
    unsigned int VBO, EBO;
};