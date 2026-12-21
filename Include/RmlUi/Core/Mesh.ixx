module;
#include "Header.h"

export module rml.core:mesh;

import :config;
import :vertex;
import :texture;

export namespace Rml {

struct RMLUICORE_API Mesh {
	Vector<Vertex> vertices;
	Vector<int> indices;

	explicit operator bool() const { return !indices.empty(); }
	friend bool operator==(const Mesh& lhs, const Mesh& rhs) { return lhs.vertices == rhs.vertices && lhs.indices == rhs.indices; }
	friend bool operator!=(const Mesh& lhs, const Mesh& rhs) { return !(lhs == rhs); }
};

struct RMLUICORE_API TexturedMesh {
	Mesh mesh;
	Texture texture;
};

using TexturedMeshList = Vector<TexturedMesh>;

} // namespace Rml
