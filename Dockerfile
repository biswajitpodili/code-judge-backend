FROM ubuntu:latest

RUN apt-get update
RUN apt-get install -y build-essential openjdk-21-jdk python3 nodejs npm
RUN apt-get clean

WORKDIR /app