FROM ubuntu:24.04

ARG DEBIAN_FRONTEND=noninteractive

COPY --from=ghcr.io/astral-sh/uv:latest /uv /uvx /usr/local/bin/

RUN apt-get update \
    && apt-get install -y --no-install-recommends \
    ca-certificates \
    build-essential \
    gdb \
    git \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /workspaces
